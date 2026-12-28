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
//Loop through the list and print the value of each node
void printList(struct Node *node){

	while(node != NULL){
		printf("%s", node->data);
		node = node->next;
	}
}


char mainMenu(){
	
	//Var used to store user input
	char userInput;

	printf("Do you want to [A]dd to the list, [T]ick off from the list, [V]eiw the list or [W]ipe the list?\nPress E to exit\ni");

	//Scan that bitch
	scanf("%c", &userInput);
	
	return userInput;
}

int main(){

	struct Node* head = NULL;

	append(&head, "Hello");
	append(&head, "world");

	bool running = true;
	char userInput;
		

	while (running){
		userInput = mainMenu();
		printList(head);
	}
	return 0;
}



