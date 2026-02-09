#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>


typedef struct Node{
    int val;
    struct Node* next;
}Node;

Node* createNode(int val){
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;

}

Node* addNode(Node* head, Node* newNode){
    if(head==NULL){
        ///printf("Head je NULL\n");
        return newNode;
    }
    Node* curr = head;
    while(curr->next){
        curr = curr->next;
    }
    curr->next = newNode;
    return head;
}

void printList(Node* head){
    if(head==NULL){
        ///printf("Head je NULL\n");
        return;
    }
    printf("%d ",head->val);
    printList(head->next);
}


Node* ucitaj(){
    FILE* fp = fopen("vlas.txt","r");
    if(fp==NULL){
        printf("Fill is not found\n");
        return NULL;
    }
    Node* head=NULL;
    char linija[255];
    while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        if(linija[0]=='\0')continue;
        int broj = atoi(linija);
        Node* newNode = createNode(broj);
        head = addNode(head,newNode);
    }

    fclose(fp);
    return head;
}


void sortiraj(Node* head){
    //if(head==NULL){
    //    printf("HEAD je NULL\n");
    //    return;
    //}
    Node* i = head;
    while(i->next){
        Node* j = i->next;
        while(j){
            if(i->val<j->val){
                int curr = i->val;
                i->val = j->val;
                j->val = curr;
            }
            j=j->next;
        }
        i = i->next;
    }
    ///return head;
}


Node* sortList(Node* head){
    Node* i = head;
    while(i->next){
        Node* j=i->next;
        while(j){
            if(j->val > i->val){
                int swap = i->val;
                i->val = j->val;
                j->val = swap;
            }
            j = j->next;
        }
        i = i->next;
    }



    return head;
}

void deleteNode(Node* curr){
    free(curr);
    return;
}

void deleteL(Node* head){
    if(head==NULL){
        return;
    }
    Node* prev=NULL;
    Node* curr=head;
    while(curr){
        prev=curr;
        curr=curr->next;
        free(prev);
    }
    free(curr);
}

void obrisiListu(Node* head){
    if(head==NULL){
        return;
    }
    Node* tmp = head;
    Node* nextNode;
    while(tmp){
        nextNode = tmp->next;
        free(tmp);
        tmp = nextNode;
    }
    ///head=NULL;
}

void deleteList(Node* head)
{
    Node* temp = head;
    Node* nextNode;

    while (temp != NULL)
    {
        nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }
}


Node* izbaciCvor2(Node* head, int del){
    if(head==NULL){
       printf("Node je NULL");
       return NULL;
    }
    if(head->val == del){
        Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    Node* prev=NULL;
    Node* curr=head;
    while(curr && curr->val!=del){
        prev=curr;
        curr = curr->next;
    }
    if(curr==NULL){
        return head;
    }
    prev->next=curr->next;
    free(curr);

    return head;
}


Node* izbrisiCvor(Node* head, int br){
    if(head==NULL){
        printf("Nema liste\n");
        return NULL;
    }

    if(head->val == br){
        Node* tmp = head;
        head = head->next;
        free(tmp);
        printf("---Head obrisan\n");
        return head;
    }
    Node* curr=head;
    Node* prev=NULL;
    while(curr && curr->val !=br ){
        prev=curr;
        curr= curr->next;
    }
    if(curr==NULL){
        printf("Element nije pronadjen\n");
        return head;
    }
    prev->next = curr->next;
    printf("Obrisali smo: %d\n",curr->val);
    free(curr);
    return head;

}

int main(){
    Node* head = createNode(1);
    Node* n1 = createNode(2);
    Node* n2= createNode(3);
    Node* n3 = createNode(4);

    head = addNode(head,n1);
    head = addNode(head,n2);
    head = addNode(head,n3);
    printList(head);
    printf("\n-----\n");


    Node* head2 = ucitaj();
    sortiraj(head2);
    ///head2 = sortList(head2);
    ///deleteL(head2);
    ///head2=NULL;
    ///printList(head2);
    printf("\n----\n");
    head2 = izbaciCvor2(head2,88);
    head2 = izbaciCvor2(head2,44);
    head2 = izbaciCvor2(head2,74);
    printList(head2);


    return 0;
}
