#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <errno.h>
#include <string.h>
#include <iostream>

#define ADDRESS "185.199.109.153"
#define PORT     80

struct sockaddr_in str_in = {
	AF_INET,              // .sin_family  = 
	htons(PORT),          // .sin_port    = 
	inet_addr(ADDRESS),   // .sin_addr    = 
	{0},                  // .sin_zero[8] = 
};

int main(int argc, char **argv){
	int ret, socket_fd;
	ret = socket(PF_INET, SOCK_STREAM, 0);

	if(ret < 0){
		std::cerr << "Couldn't create a socket: ";
		perror("bind");
		std::cerr << std::endl;
		return 1;
	}
	socket_fd = ret;

	std::cout << "Socket created with fd: " << ret << std::endl;
	std::cout << "Connecting to: " << ADDRESS << " on port: " << PORT << std::endl;
	
	ret = connect(socket_fd, (sockaddr *) &str_in, sizeof(str_in));

	if(ret < 0){
		std::cerr << "Couldn't connect to server: ";
		perror("connect");
		std::cerr << std::endl;
		return 1;
	}

	std::cout << "Connected to server\n";

	// TODO recv
	
	// Binding client sockets is considered harmful
	// this is just a test
	//ret = bind(socket_fd, (struct sockaddr *)&str_in, sizeof(str_in));

	//if(ret != 0){
	//	std::cerr << "Couldn't bind socket: " << strerror(ret) << std::endl;
	//	perror("bind");
	//	std::cerr << std::endl;
	//	return 1;
	//}
	
	
	return 0;
}
