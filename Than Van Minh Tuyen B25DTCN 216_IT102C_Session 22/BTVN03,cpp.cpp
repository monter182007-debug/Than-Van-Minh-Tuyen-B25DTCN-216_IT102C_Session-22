#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
	int day;
	int month;
	int year;
}Date;
typedef struct{
	char id[20];
	char name[50];
	Date dob;
	char address[50];
	char phoneNumber[20];
}Student;\

void displayStudent(Student *students,int length){
	if(length <=0){
		printf("Danh sach rong!!\n");
		return;
	}
	printf("\n_____________________________THONG TIN SINH VIEN_________________________________________________________________");
	printf("\n %-7s | %-18s | %-10s | %23s | %20s |","ID","NAME","DATE","ADDDERSS","PHONE NUMBER");
	for(int i = 0;i<length;i++){
		printf("\n %-7s | %-18s | %02d/%02d/%-4d | %23s | %20s |",
		students[i].id,
		students[i].name,
		students[i].dob.day,students[i].dob.month,students[i].dob.year,
		students[i].address,
		students[i].phoneNumber);
	}
	printf("\n");
}

void enterInfoStudent(Student *students,int *length){
	int size;
	printf("Nhap vao so luong sinh vien: ");
	scanf("%d",&size);
	getchar();
	
	for(int i = 0;i<size;i++){
		Student student;
		printf("Nhap vao thong tin sinh vien: %d\n",i+1);

		printf("Nhap vao ma sinh vien: ");
		fgets(student.id,sizeof(student.id),stdin);
		student.id[strcspn(student.id,"\n")] = 0;
		
		printf("Nhap vao ten sinh vien: ");
		fgets(student.name,sizeof(student.name),stdin);
		student.name[strcspn(student.name,"\n")] = 0;
		
		printf("Nhap vao ngay sinh cua sinh vien: ");
		scanf("%d",&student.dob.day);
		printf("Nhap vao thang sinh cua sinh vien: ");
		scanf("%d",&student.dob.month);
		printf("Nhap vao nam sinh cua sinh vien: ");
		scanf("%d",&student.dob.year);
		fflush(stdin);
		
		printf("Nhap vao dia chi cua sinh vien: ");
		fgets(student.address,sizeof(student.address),stdin);
		student.address[strcspn(student.address,"\n")] = 0;
		
		printf("Nhap vao sdt cua sinh vien: ");
		fgets(student.phoneNumber,sizeof(student.phoneNumber),stdin);
		student.phoneNumber[strcspn(student.phoneNumber,"\n")] = 0;
		
		students[*length +i] = student;
	}
	*length+=size;
}

void addStudentTheLast(Student *students,int *length){
	Student student;
	printf("Nhap vao ma sinh vien: ");
	fgets(student.id,sizeof(student.id),stdin);
	student.id[strcspn(student.id,"\n")] = 0;
		
	printf("Nhap vao ten sinh vien: ");
	fgets(student.name,sizeof(student.name),stdin);
	student.name[strcspn(student.name,"\n")] = 0;
		
	printf("Nhap vao ngay sinh cua sinh vien: ");
	scanf("%d",&student.dob.day);
	printf("Nhap vao thang sinh cua sinh vien: ");
	scanf("%d",&student.dob.month);
	printf("Nhap vao nam sinh cua sinh vien: ");
	scanf("%d",&student.dob.year);
	fflush(stdin);
		
	printf("Nhap vao dia chi cua sinh vien: ");
	fgets(student.address,sizeof(student.address),stdin);
	student.address[strcspn(student.address,"\n")] = 0;
		
	printf("Nhap vao sdt cua sinh vien: ");
	fgets(student.phoneNumber,sizeof(student.phoneNumber),stdin);
	student.phoneNumber[strcspn(student.phoneNumber,"\n")] = 0;
	students[*length]=student;
	(*length)++;
	printf("Them sinh vien vao cuoi mang thanh cong!!!!\n");
}

void deleteStudent(Student *students,int *length){
	char id[50];
	printf("Nhap vao ma sinh vien can xoa: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	
	for(int i = 0;i<*length;i++){
		if(strcmp(students[i].id ,id) == 0){
			for(int j = i;i<*length-1;i++){
				students[j] = students[j+1];
			}
			(*length)--;
			printf("Da xoa sinh vien theo ma sinh vien thanh cong!\n");
			return;
		}
	}
	printf("Ko tim thay sinh vien co ma sinh vien : %s\n",id);
	
}

void updateStudent(Student *students,int length){
	char id[50];
	printf("Nhap vao ma sinh vien can cap nhap: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	
	for(int i = 0;i<length;i++){
		if(strcmp(students[i].id,id) == 0){
			Student student;
			printf("Nhap vao ma sinh vien: ");
			fgets(student.id,sizeof(student.id),stdin);
			student.id[strcspn(student.id,"\n")] = 0;
		
			printf("Nhap vao ten sinh vien: ");
			fgets(student.name,sizeof(student.name),stdin);
			student.name[strcspn(student.name,"\n")] = 0;
		
			printf("Nhap vao ngay sinh cua sinh vien: ");
			scanf("%d",&student.dob.day);
	     	printf("Nhap vao thang sinh cua sinh vien: ");
			scanf("%d",&student.dob.month);
			printf("Nhap vao nam sinh cua sinh vien: ");
			scanf("%d",&student.dob.year);
			fflush(stdin);
		
			printf("Nhap vao dia chi cua sinh vien: ");
			fgets(student.address,sizeof(student.address),stdin);
			student.address[strcspn(student.address,"\n")] = 0;
		
			printf("Nhap vao sdt cua sinh vien: ");
			fgets(student.phoneNumber,sizeof(student.phoneNumber),stdin);
			student.phoneNumber[strcspn(student.phoneNumber,"\n")] = 0;
			students[i] = student;
			printf("Da cap nhat thanh cong!\n");
			return ;
		}
	}
	printf("Ko tim thay sinh vien co ma sinh vien: %s",id);
}

void sortStudent(Student *students,int length){
	for(int i = 0;i<length -1 ;i++){
		for(int j = 0;j<length -1-i;j++){
			if(strcmp(students[j].name,students[j+1].name) > 0){
				Student tmp = students[j];
				students[j] = students[j+1];
				students[j+1] = tmp;
			}
		}
	}
	printf("Da sap xep thanh cong\n");
}

void searchStudent(Student *students,int length){
	char id[50];
	printf("Nhap vao ma sinh vien can cap nhap: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	for(int i = 0;i<length;i++){
		if(strcmp(students[i].id,id) == 0){
			printf("\n ID: %-7s | NAME: %-18s | DATE: %02d/%02d/%-4d | ADDRESS: %15s | PHONG: %20s |",
			students[i].id,
			students[i].name,
			students[i].dob.day,students[i].dob.month,students[i].dob.year,
			students[i].address,
			students[i].phoneNumber);
			return ;
		}
	}
	printf("Ko tim thay sinh vien nao co ma sinh vien: %s\n",id);
}
int main(){
	Student students[100];
	int choice = 0,length = 0;
	
	do{
		printf("\n_________________________MENU______________________");
		printf("\n1. Nhap thong tin sinh vien");
		printf("\n2. Hien thi thong tin sinh vien");
		printf("\n3. Them sinh vien vao cuoi danh sach");
		printf("\n4. Xoa sinh vien theo ma sinh vien");
		printf("\n5. Cap nhat thong tin sinh vien theo ma sinh vien");
		printf("\n6. Sap xep sinh vien theo ho ten(A-Z)");
		printf("\n7. Tim kiem sinh vien theo ma sinh vien");
		printf("\n8. Thoat!!!!");
		printf("\n---------------------------------------------");
		printf("\nNhap vao lua chon cua ban:  ");
		scanf("%d",&choice);
		fflush(stdin);
		switch(choice){
			case 1:{
				enterInfoStudent(students,&length);
				break;
			}
			case 2:{
				displayStudent(students,length);
				break;
			}
			case 3:{
				addStudentTheLast(students,&length);
				break;
			}
			case 4:{
				deleteStudent(students,&length);
				break;
			}
			case 5:{
				updateStudent(students,length);
				break;
			}
			case 6:{
				sortStudent(students,length);
				break;
			}
			case 7:{
				searchStudent(students,length);
				break;
			}
			case 8:{
				printf("Thoat xin chao va hen gap lai\n");
				break;
			}
			default:
				printf("Vui long chon tu 1 den 8\n");
		}
	}while(choice!= 8);
	return 0;
}
