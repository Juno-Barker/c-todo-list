#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define itemSize  128

struct Node{
	char data[itemSize];
	struct Node *next; //Pointer to node
};

void append(struct Node** headRef, char newData[itemSize]){

	//Allocate the memory of the new node
	struct Node* newNode =  (struct Node*) malloc(sizeof(struct Node));
	
	struct Node *last = *headRef;

	// (Pointer name) -> (Variable name) 
	//This means the new var data has the address newNode with the new data being inserted
	strcpy (newNode->data,newData);

	//New node is going to be the last node of the list 
	//So the next node needs to be null
	newNode->next = NULL;

	//If the list is empty make new node the head
	if (*headRef == NULL){
		*headRef = newNode;
		return;
	}

	//Last is a pointer and if the last node's
	//pointing to a not empty node go up the list until you're at the end
	while (last->next != NULL){last = last->next;}

	last->next = newNode;
	return;



}

//Get user input. Takes the point of the start of a destination string 
//and the size of the destination string
void getUserInput(char *buffer, size_t size){

	char temp;

	printf("Enter item\n");
	scanf("%c\n", &temp);
	
	
	//fgets does the same thing as scan just better apparently

	//Makes sure the input isnt null
	if (fgets(buffer, size, stdin) != NULL) {
		buffer[strcspn(buffer, "\n")] = '\0';

	}

}

//Loop through the list and print the value of each node on one line
void printListFlat(struct Node *node){

	while(node != NULL){
		printf("%s", node->data);
		node = node->next;
	}
}
//Same as above just prints it on multiple lines
void printListBulletPoints(struct Node *node){
	int currentIndex = 0;
	while(node != NULL){
		printf("%d", currentIndex);
		printf("%s", node->data);
		printf("\n");
		currentIndex ++;
		node = node->next;
	}	
}

//Input is the first elemeant of the array and the item to find
int linearSearch(struct Node *node, char item[itemSize]){
	//Suck my nuts C
	int currentIndex = 0;

	struct Node *curr = node;

	
	while ((curr != NULL)){
		printf("%d", currentIndex);

		//Compares the current data and the item being searched for
		if (strcmp(curr->data,item) == 0){
			//Return the index of the item
			return currentIndex;
			
		}
		//Iterate current index and then go to the next item in the list
		currentIndex++;
		curr = curr->next;
	}
	//1024 is the error code for if the item is not found
	return 1024;
}

char mainMenu(){
	
	//Var used to store user input
	char userInput;

	printf("Do you want to [A]dd to the list, [T]ick off from the list, [V]eiw the list or [W]ipe the list?\nPress E to exit\n");

	//Scan that bitch
	scanf("%c", &userInput);
	
	return userInput;
}

char saveFileMenu(){
	char userInput;

	printf("Do you want to save this list? [Y] or [N]\n");

}

int main(){

	struct Node* head = NULL;

	bool running = true;
	char userInput;

	while (running){
		userInput = mainMenu();
		if (userInput == 'A'){
			//Makes an empty char array
			char userInputString[itemSize];

			//Stores the output of get input string in user input string
			getUserInput(userInputString, sizeof(userInputString));
			
			//Calls the append function
			append (&head, userInputString);
			printListBulletPoints(head);
		}
		if (userInput == 'T'){
			//Make empty vars for stuff
			int indexOfItem;
			
			char userInputString[itemSize];
	
			//Get the user input
			getUserInput(userInputString, sizeof(userInputString));
			
			//Find the index of the item
			indexOfItem = linearSearch(head, userInputString);

			
		}

		if (userInput == 'E'){
		
			

			return 0;
		}	
	}
	
}



