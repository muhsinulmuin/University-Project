#include<stdio.h>
#include<stdlib.h>
struct student


{
 float value;
 struct student *next;
};

typedef struct student node;
node *p,*q,*h;
void display()


{
 node *ptr=h;
 if(ptr==NULL)
 {
 printf("Linked list is empty\n");
 return;
 }
 printf("Head -> ");
 while(ptr!=NULL) {




 printf("%.2f -> ",ptr->value);
 ptr=ptr->next;
 }
 printf("Null\n");
}
int main()
{float sgpa, XX, vals[4];
 int i, m;
 h=0, q=0;
 printf("Enter your SGPA of Summer-2026\n");
 scanf("%f",&sgpa);
 XX=sgpa+5.63;
 vals[0]=8.38; vals[1]=5.39; vals[2]=XX; vals[3]=6.29;
 /* Creating the linked list of Figure 01 (insert at last) */
 for(i=0;i<4;i++)
 {
 p=(node*)malloc(sizeof(node));
 p->value=vals[i];
 p->next=NULL;
 if(h==0)
 {
 h=p;
 q=p;
 }
 else
 {
 q->next=p;
 q=p;
 }
 }
 printf("\nXX = %.2f + 5.63 = %.2f\n",sgpa,XX);
 printf("Original linked list (Figure 01):\n");
 display();
 for(;;)
 {
 printf("\nMenu: 1 for QA (change XX to 12.33)\n");
 printf(" 2 for QB (delete second-highest)\n");
 printf(" 3 for QC (reverse display)\n");
 printf(" 4 for Display/Others Key for Exit\n");
 scanf("%d",&m);
 if(m==1)
 {
 /* QA: go to the 3rd node (address 3x), where XX is stored */
 node *ptr=h;
 int pos=1;
 while(ptr!=NULL && pos!=3)
 {
 pos=pos+1;
 ptr=ptr->next;
 }
 if(ptr==NULL)
 printf("Node 3 not found\n");
 else
 {
 printf("Old value of XX = %.2f\n",ptr->value);
 ptr->value=12.33;
 printf("Value of XX is changed to 12.33\n");
 display();
 }
 }
 else if(m==2)
 {
 /* QB: find the highest value */
 node *ptr, *prev;
 float high, second;
 int found=0;
 if(h==NULL)
 {
 printf("Linked list is empty\n");
 continue;
 }
 ptr=h;
 high=ptr->value;
 while(ptr!=NULL)
 {
 if(ptr->value>high)
 high=ptr->value;
 ptr=ptr->next;
 }
 /* find the highest value which is smaller than 'high' (distinct) */
 ptr=h;
 while(ptr!=NULL)
 {
 if(ptr->value<high)
    {
 if(found==0 || ptr->value>second)
 {
 second=ptr->value;
 found=1;
 }
 }
 ptr=ptr->next;
 }
 if(found==0)
 printf("Second-highest distinct value does not exist\n");
 else
 {
 printf("Highest value = %.2f\n",high);
 printf("Second-highest distinct value = %.2f\n",second);
 /* delete the node having the second-highest value */
 ptr=h;
 prev=NULL;
 while(ptr->value!=second)
 {
 prev=ptr;
 ptr=ptr->next;
 }
 if(prev==NULL)
 h=ptr->next; /* deleting the first node */
 else
 prev->next=ptr->next; /* deleting middle/last node */
 free(ptr);
 printf("Node is deleted. Linked list after deletion:\n");
 display();
 }
 }
 else if(m==3)
 {
 /* QC: reverse display using a stack, original list is not modified */
 node *ptr=h;
 int n=0, top=-1, maxsize;
 while(ptr!=NULL)
 {
 n=n+1;
 ptr=ptr->next;
 }
 if(n==0)
 {
 printf("Linked list is empty\n");
 continue;
 }
 float stack[n];
 maxsize=n-1;
 ptr=h;
 while(ptr!=NULL)
 {
 if(top==maxsize)
 {
 printf("Overflow\n");
 break;
 }
 top=top+1;
 stack[top]=ptr->value; /* PUSH */
 ptr=ptr->next;
 }
 printf("Reverse order display:\n");
 while(top!=-1)
 {
 printf("%.2f\n",stack[top]); /* POP */
 top=top-1;
 }
 printf("Original linked list (unchanged):\n");
 display();
 }
 else if(m==4)
 display();
 else
 break;
 }
 return 0;
}
