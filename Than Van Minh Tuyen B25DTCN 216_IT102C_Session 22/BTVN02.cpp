#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
	int stt;
	char name[50];
	char phoneNumber[15];
	char email[50];
}Contact;

void displayContact(Contact *contacts,int length){
	if(length<= 0){
		printf("Danh sach trong!!\n");
		return;
	}
	printf("\n________________DANH BA _______________________________________________");
	printf("\n %-6s | %-20s | %20s | %25s |","STT","NAME","PHONE NUMBER","EMAIL");
	for(int i = 0;i<length;i++){
		printf("\n %-6d | %-20s | %20s | %25s |",contacts[i].stt,contacts[i].name
		,contacts[i].phoneNumber,contacts[i].email);
	}
	printf("\n");
}

void enterInfoContact(Contact *contacts,int *length,int *currentStt){
	int size;
	printf("Nhap vao so luong lien he: ");
	scanf("%d",&size);
	getchar();
	for(int i = 0;i<size;i++){
		Contact contact;
		contact.stt = *currentStt;
		(*currentStt)++;
		
		printf("Nhap vao thong tin lien he: %d\n ",i+1);
		printf("Nhap vao ten lien he: ");
		fgets(contact.name,sizeof(contact.name),stdin);
		contact.name[strcspn(contact.name,"\n")]= 0;
		
		printf("Nhap vao sdt lien he: ");
		fgets(contact.phoneNumber,sizeof(contact.phoneNumber),stdin);
		contact.phoneNumber[strcspn(contact.phoneNumber,"\n")] = 0;
		
		printf("Nhap vao email lien he: ");
		fgets(contact.email,sizeof(contact.email),stdin);
		contact.email[strcspn(contact.email,"\n")] = 0;
		contacts[*length + i] = contact;
	}
	*length+=size;
}

void searchContact(Contact *contacts,int length){
	while(getchar() != '\n');
	char name[50];
	printf("Nhap vao ten ban tim kiem: ");
	fgets(name,sizeof(name),stdin);
	name[strcspn(name,"\n")] = 0;
	for(int i = 0;i<length;i++){
		if(strcmp(contacts[i].name,name) == 0){
			printf("Tim thay san pham!\n");
			printf("STT: %d | NAME: %s | PHONE NUMBER: %s | EMAIL: %s",contacts[i].stt
			,contacts[i].name,contacts[i].phoneNumber,contacts[i].email);
			return ;
		}
	}
	printf("Ko tim thay ten lien he nao\n",name);
}

void deleteContact(Contact *contacts,int *length){
	fflush(stdin);
	char name[50];
	printf("Nhap vao ten ban muon xoa: ");
	fgets(name,sizeof(name),stdin);
	name[strcspn(name,"\n")] = 0;
	for(int i = 0;i<*length;i++){
		if(strcmp(contacts[i].name,name) == 0){
			for(int j = i;j<*length-1;j++){
				contacts[j] = contacts[j+1];
			}
			(*length)--;
		}
	}
	printf("Da xoa lien he theo ten thanh cong!!!\n");
}
int main(){
	Contact contacts[50];
	int choice = 0;
	int length = 0,currentStt = 1;
	
	do{
		printf("\n________________MENU______________________");
		printf("\n1. Them lien he moi");
		printf("\n2. Hien thi tat ca cac lien he");
		printf("\n3. Tim kiem theo ten");
		printf("\n4. Xoa lien he theo ten");
		printf("\n5. Thoat!!!!!!!!!!");
		printf("\n-------------------------------------");
		printf("\n.Nhap vao lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				enterInfoContact(contacts,&length,&currentStt);
				break;
			}
			case 2:{
				displayContact(contacts,length);
				break;
			}
			case 3:{
				searchContact(contacts,length);
				break;
			}
			case 4: {
				deleteContact(contacts,&length);
				break;
			}
			case 5:{
				printf("Xin chao va hen gap lai!!!!\n");
				break;
			}
			default:
				printf("Vui long chon tu 1 den 5\n");
		}
	}while(choice != 5);
}
