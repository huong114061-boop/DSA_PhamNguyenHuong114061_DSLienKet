#include<stdio.h>
#include<stdlib.h>
typedef struct {
	char hoten[30];
	int msv;
	float d1,d2,d3;
}Data;
typedef struct tagNode {
	Data infor;
	struct tagNode *link;
}Node;
typedef struct{
	Node *pHead;
	Node *pTail;
	int spt;
}LList;

void initList(LList *L){
	L->pHead = NULL;
	L->	pTail = NULL;
	L->spt = 0;
}

bool emptyList(LList L){
	return L.spt ==0;
}

void insert_Head(LList *L, Data x){
	Node *pp;
	pp= (Node*)malloc (sizeof (Node));
	pp->infor = x;
	if(emptyList (*L)){
		L->pHead = pp;
		L->pTail = pp;
		pp->link = pp;
	}
	else{
		pp->link = L->pHead ;
		L->	pHead = pp; 
		L->pTail ->link=L->pHead ;
	}
	L->spt ++;
}

void insert_Tail(LList *L, Data x){
	Node *pp;
	pp= (Node*) malloc(sizeof(Node));
	pp->infor= x;
	if(emptyList (*L)){
		L->pHead = pp;
		L->pTail = pp;
		pp->link = pp;
	}
	else{
		L->pTail ->link=pp ;
		L->pTail =pp;
		L->pTail ->link=L->pHead ;
	}
	L->spt ++;
}

//void insert_vitri(LList *L,Node *q,Data x){
//	Node *pp;
//	if(q ==NULL)	return;
//	else{
//		pp=(Node*)malloc (sizeof(Node));
//		pp->infor =x;
//		pp->link =q->link ;
//		q->link = pp;
//		if(q==L->pTail )
//			L->pTail =pp;
//		L->spt ++;
//	}
//}
//
//
//void chentang(LList *L,Data x){
//	Node *pp=L->pHead ,*q;
//	while (pp!=NULL && pp->infor.msv <x.msv ){
//		q=pp;
//		pp=pp->link ;
//	}
//	if(pp==L->pHead )	insert_Head(L,x);
//	else insert_vitri(L,q,x);
//}
void nhap(Data *x){
	printf("Nhap ma sinh vien:");
	scanf("%d", &x->msv );
	printf("Nhap ho ten:");
	scanf("%s",x->hoten );
	printf("Nhap diem: ");
	scanf("%f%f%f",&(x->d1),&(x->d2),&(x->d3));
}

void in(Data x){
	printf("Ten: %s, ma: %d, diem 1: %.2f, diem 2: %.2f, diem 3: %.2f\n",x.hoten ,x.msv ,x.d1 ,x.d2 ,x.d3 );
}

void processList_Tail (LList L){
	
	Node *pp=L.	pTail ;
	do{
		in(pp->infor );
		pp=pp->link ;
	}while(pp!=L.pTail );
	
}
void processList_Head (LList L){
	
	Node *pp=L.	pHead ;
	do{
		in(pp->infor );
		pp=pp->link ;
	}while(pp!=L.pHead );
	
}

int main(){
	LList L;
	Node *vitri;
	int kt =0;
	Data x;
	initList(&L);
	printf("\nChuong trinh lam viec voi DSLK don SV\n");
	printf("1.Them nut vao dau danh sach\n");
	printf("2.Them nut vao cuoi danh sach\n");
	printf("3.Them nut vao sau 1 nut khac trong danh sach\n");
	printf("9.Duyet danh sach\n");
	printf("0.Thoat\n");
	printf("Moi ban chon: ");
	do{
		int chon;
		scanf("%d",&chon);
		switch(chon){
			case 0: kt= 1;
					break;
			case 1: 
				printf("\nNhap thong tin sinh vien can them\n");
				nhap(&x);
				if(x.msv  > 0){
					insert_Head(&L, x);
					printf("\nThong tin sinh vien da duoc them\n");
				}
				printf("\nBan muon lam gi tiep theo\n");
				break;
			case 2:
				printf("\nNhap thong tin sinh vien can them\n");
				nhap(&x);
				if(x.msv > 0){
					insert_Tail(&L, x);
					printf("\nThong tin sinh vien da duoc them\n");
				}
				printf("\nBan muon lam gi tiep theo\n");
				break;
			case 3:
//				printf("\nNhap vi tri nut muon them\n");
//				scanf("%d",& vitri->link);
//				printf("\nNhap thong tin sinh vien can them\n");
//				nhap(&x);
//				if(x.msv > 0){
//					insert_vitri(&L,vitri, x);
//					printf("\nThong tin sinh vien da duoc them\n");
//				}
//				printf("\nBan muon lam gi tiep theo\n");
				break;
			case 9:
				if(L.spt !=0){
					processList_Head(L);
				}
				else
					printf("Danh sach rong. Vui long them danh sach");
				printf("\nBan muon lam gi tiep theo\n");
				break;
			case 10:
				if(L.spt !=0){
					processList_Tail(L);
				}
				else
					printf("Danh sach rong. Vui long them danh sach");
				printf("\nBan muon lam gi tiep theo\n");
				break;
			}
		}while(kt==0);
	}
