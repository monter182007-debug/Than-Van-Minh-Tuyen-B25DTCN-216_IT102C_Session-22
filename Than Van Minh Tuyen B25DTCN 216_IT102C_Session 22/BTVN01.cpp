#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
	char name[50];
	int age;
	float grade;
}Student;

void displayStudent(Student *students,int length ){
	if(length <=0){
		printf("Danh sach trong!!!\n");
		return;
	}
	printf("\n___________DANH SACH  HOC SINH___________________");
	printf("\n %-20s | %-6s | %11s |","NAME","AGE","GRADE");
	for(int i = 0;i<length;i++){
		printf("\n %-20s | %-6d | %11.2f |",students[i].name,students[i].age
		,students[i].grade);
	}
	printf("\n");
}
void enterInforStudent(Student *students,int *length){
	int n;
	printf("Nhap vao so luong hoc sinh: ");
	scanf("%d",&n);
	getchar();
	for(int i = 0;i<n;i++){
		Student student;
		printf("Nhap vao thong tin hoc sinh %d\n",i+1);
		printf("Nhap vao ten: ");
		fgets(student.name,sizeof(student.name),stdin);
		student.name[strcspn(student.name,"\n")]=0;
		
		printf("NHap vao tuoi cua hoc sinh: ");
		scanf("%d",&student.age);
		printf("Nhap vao diem cua hoc sinh: ");
		scanf("%f",&student.grade);
		while(getchar()!='\n');
		students[*length+i] = student;
	}
	*length+=n;
}
void averageGrade(Student *students,int length,float *average){
	int sum = 0;
	for(int i = 0;i<length;i++){
		sum+=students[i].grade;
	}
	*average =(float)sum / length;
	printf("Diem trung binh cua hoc sinh: %.2f ",*average);
}
int main(){
	Student students[100];
	int choice = 0;
	int length  =0;
	float average = 0; 
	do{
		printf("\n________________MENU_______________________");
		printf("\n1. Nhap thong tin hoc sinh");
		printf("\n2. Hien thi thong tin hoc sinh");
		printf("\n3. Tinh diem trung binh tat ca hoc sinh");
		printf("\n4. Thoat!!!!!!!!");
		printf("\n-------------------------------------------");
		printf("\nNhap vao lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				enterInforStudent(students,&length);
				break;
			}
			case 2:{
				displayStudent(students,length);
				break;
			}
			case 3:{
				averageGrade(students,length,&average);				
				break;
			}
			case 4:{
				printf("Xin chao va hen gap lai\n");
				break;
			}
			default:
				printf("Vui long nhap tu 1 den 4");	
		}
	}while(1);
}
