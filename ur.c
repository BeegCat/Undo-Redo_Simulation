/********************************************************************************************
Filename    :      ur.c

Description :      

Author Name :      Vinayak

Version     :      1.0
 *********************************************************************************************/

/**
 *
 * v i n u
 *
 * 1. u = v
 *    r = null
 * 2. u = i v
 *    r =
 *
 */

#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;

}*undoStack = NULL, *redoStack = NULL, *globalStack = NULL, *uTop = NULL, *rTop = NULL;

char holding;

int main(){
    char c;
    int choice;

    while(1){
        printf("enter 0 for character, 1 for undo, 2 for redo");
        scanf("%d", &choice);

        switch(choice){
            case 0:
                printf("enter a character : \n");
                scanf(" %c", &c);
                struct Node *newnode = malloc(sizeof(struct Node));

                newnode -> data = c;
                newnode -> next = NULL;

                if(uTop==NULL)
                    uTop = undoStack = newnode;
                else{
                    newnode->next = uTop;
                    uTop = newnode;
                }
                break;

            case 1: //undo
                char temp;
                temp = uTop->data;
                printf("last action undone: %c\n", temp);

                if(rTop == NULL)
                    rTop = uTop;
                else{
                    rTop -> next = uTop;
                    rTop = uTop;

                    uTop = uTop -> next;
                }
                break;

        }
    }

}
