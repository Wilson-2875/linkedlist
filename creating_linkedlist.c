// creating a linked list

#include <stdio.h>
#include <stdlib.h>


//structure to group data

typedef struct Node
{
	//data field
	int data; // data field can be of any type
	
	//creake a linked to the next
	//point to the next node
	struct Node* next;
}Node;


int main(){
	
	//create the first node of the linked list
	
	Node* first=(Node*)malloc(sizeof(Node));
	
	//assogned data 
	first ->data = 10;
		//create the first node of the linked list
	
	Node* second=(Node*)malloc(sizeof(Node));
	
	//assogned data 
	second ->data = 20;
	
		//create the first node of the linked list
	
	Node* third=(Node*)malloc(sizeof(Node));
	
	//assogned data 
	third ->data = 30;
	
	//point to the next node
	
	first->next=second;
	second->next=third;
	third->next=NULL;
	
	
	printf("linked list: ");
	Node* temp=first;
	while(temp){
		printf("%d ", temp->data);
		temp=temp->next;
		
		
	}
		return 0;
}