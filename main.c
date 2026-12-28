#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

char mainMenu(){
	
	//Var used to store user input
	char userInput;

	printf("Do you want to [A]dd to the list, [T]ick off from the list, [V]eiw the list or [W]ipe the list?\nPress E to exit\ni");

	//Scan that bitch
	scanf("%c", &userInput);
	
	return userInput;
}

int main(){
	bool running = true;
	char userInput;

	addToList();

	

//	while (running){
//		userInput = mainMenu();

//		printf("%c", userInput);	
//	}
	return 0;
}



