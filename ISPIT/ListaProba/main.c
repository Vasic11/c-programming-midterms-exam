#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdlib.h>


typedef struct Node{
    int val;
    struct Node* next;
}Node;

Node* createNode(int val){
    Node* novi = (Node*)malloc(sizeof(Node));
    novi->val = val;
    novi->next = NULL;
    return novi;
}

Node* dodajNaPocetak(Node* head, Node* newNode)
{
    if(head==NULL){
        return newNode;
    }
    newNode->next = head;
    return newNode;
}

Node* dodajNaKraj(Node* head, Node* newNode){
    if(head==NULL){
        return newNode;
    }
    Node* tmp = head;
    while(tmp->next){
        tmp = tmp->next;
    }
    newNode->next = tmp->next;
    tmp->next = newNode;
    return head;
}

void stampajListu(Node* head){
    if(head==NULL){
        printf("Lista je prazna\n");
        return;
    }
    Node* tmp = head;
    while(tmp){
        printf("%d ",tmp->val);
        tmp=tmp->next;
    }
    ///printf("%d",tmp->val);
}

void obrisiCvor(Node* node){
    free(node);
    return;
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

Node* loadFile(){
    FILE* fp = fopen("vlas.txt","r");
    if(fp == NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
    }

    Node* head = NULL;
    char linija[255];
    while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]==0){
            linija[strlen(linija)-1]='\0';
        }
        int broj = atoi(linija);
        Node* novi = createNode(broj);
        head = dodajNaPocetak(head, novi);
    }
    fclose(fp);
    return head;
}


///void ucitaj(Node** head) -> cuitaj(&head);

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



void stampajRekurzivno(Node* head){
    if(head==NULL){
        return;
    }
    ///printf("%d ",head->val); -> 1 2 3
    stampajRekurzivno(head->next);
    printf("%d ",head->val); /// -> 3 2 1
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


int main(){
    Node* head = NULL;
    head = loadFile();
    stampajRekurzivno(head);
    head = izbrisiCvor(head,33);
    head = sortList(head);
    stampajRekurzivno(head);
    return 0;
}
