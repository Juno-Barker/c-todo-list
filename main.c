#include <stdio.h>
#include <stdbool.h>

char mainMenu(){
	
	//Var used to store user input
	char userInput;

	printf("Do you want to [A]dd to the list, [T]ick off from the list, [V]eiw the listor [W]ipe the list?\n");

	//Scan that bitch
	scanf("%c", &userInput);
	
	return userInput;
}

int main(){
	bool running = true;
	char userInput;

	while (running){
		userInput = mainMenu();

		printf("%c", userInput);	
	}
	return 0;
}

