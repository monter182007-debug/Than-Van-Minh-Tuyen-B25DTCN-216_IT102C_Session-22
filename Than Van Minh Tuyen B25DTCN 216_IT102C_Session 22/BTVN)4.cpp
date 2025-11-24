#include<stdio.h>
#include<string.h>
#include<stdlib.h>


typedef struct{
	int day;
	int month;
	int year;
}Date;

typedef struct{
	char orderId[20];
	char name[50];
	Date dob;
	float totalMoney;
	char status[20];
}Order;

void enterInfoOrder(Order *orders,int *length){
	int size;
	printf("Nhap vao so luong don hang: ");
	scanf("%d",&size);
	fflush(stdin);
	
	for(int i = 0;i<size;i++){
		Order order;
		printf("Nhap vao thon tin khach hang thu: %d\n",i+1);
		printf("Nhap vao ma don hang: ");
		fgets(order.orderId,sizeof(order.orderId),stdin);
		order.orderId[strcspn(order.orderId,"\n")] = 0;
		
		printf("Nhap vao ten khach hang: ");
		fgets(order.name,sizeof(order.name),stdin);
		order.name[strcspn(order.name,"\n")] = 0;
		
		printf("Nhap vao ngay dat hang: ");
		scanf("%d",&order.dob.day);
		
		printf("Nhap vao thang dat hang: ");
		scanf("%d",&order.dob.month);
		
		printf("Nhap vao nam dat hang: ");
		scanf("%d",&order.dob.year);
		
		printf("Nhap vao tong tien don hang: ");
		scanf("%f",&order.totalMoney);
		fflush(stdin);
		printf("Nhap vao trang thai don hang: ");
		fgets(order.status,sizeof(order.status),stdin);
		order.status[strcspn(order.status,"\n")] = 0;
		
		orders[*length +i] = order;
	}
	*length += size;
	printf("Da nhap thong tin khach hang thanh cong\n");
}

void displayOrder(Order *orders,int length){
	if(length <= 0){
		printf("Danh sach trong!!\n");
		return;
	}
	printf("\n______________________________________THONG TIN DON HANG_________________________________________________________");
	printf("\n | %-10s | %-22s | %-10s | %12s | %11s |","ID","NAME","DATE","TOTAL MONEY","STATUS");
	for(int i = 0;i<length;i++){
		printf("\n | %-10s | %-22s | %02d/%02d/%-4d | %12.2f | %11s |",
		orders[i].orderId,
		orders[i].name,
		orders[i].dob.day,orders[i].dob.month,orders[i].dob.year,
		orders[i].totalMoney,
		orders[i].status);
	}
	printf("\n");
}

void updateOrder(Order *orders,int length){
	char id[20];
	printf("Nhap vao ma don hang can cap nhat: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	
	for(int i = 0;i<length;i++){
		if(strcmp(orders[i].orderId,id) == 0){
			printf("Nhap vao trang thai don hang moi: ");
			fgets(orders[i].status, sizeof(orders[i].status), stdin);
			orders[i].status[strcspn(orders[i].status, "\n")] = 0;
			printf("Da cap nhat trang thai thanh cong\n");
			return;
		}
	}
	printf("Ko tim thay don hang co ma la: %s\n",id);
}

void deleteOrder(Order *orders,int *length){
	char id[20];
	printf("Nhap vao ma don hang can xoa: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	
	for(int i = 0 ;i<*length;i++ ){
		if(strcmp(orders[i].orderId,id) == 0){
			for(int j = i;j<*length-1;j++){
				orders[j] = orders[j+1];
			}
			(*length)--;
			printf("Da xoa don hang thanh thong!!\n");
			return;
		}
	}
	printf("\nKo tim thay ma don hang can xoa: %s",id);
}

void sortOrder(Order *orders,int length){
	if(orders == NULL || length <=1) return;
	for(int i= 0;i<length -1;i++){
		int isSwaped = 0;
		for(int j = 0;j<length -1-i;j++){
			if(orders[j].totalMoney > orders[j+1].totalMoney){
				Order tmp = orders[j];
				orders[j] = orders[j+1];
				orders[j+1] = tmp;
				isSwaped = 1;
			}
		}
		if(isSwaped == 0){
			break;
		}
	}
	printf("Da sap xep mon hang theo gia tien tang dan!!!\n");
}

void searchOrder(Order *orders,int length){
	char id[20];
	printf("Nhap vao ma don hang can tim kiem: ");
	fgets(id,sizeof(id),stdin);
	id[strcspn(id,"\n")] = 0;
	int isFound = 0;
	for(int i= 0;i<length;i++){
		if(strcmp(orders[i].orderId,id) == 0){
		isFound = 1; 
        printf("+----------------------+----------------------+-------------------------+\n");
       	printf("\n | %-10s | %-22s | %-10s | %12s | %11s |","ID","NAME","DATE","TOTAL MONEY","STATUS\n");
        printf("+----------------------+----------------------+---------------------------+\n");
       	printf("\n | %-10s | %-22s | %-02d/%-02d/%04d| %12.2f | %11s |", 
        		orders[i].orderId, 
                orders[i].name,
				orders[i].dob.day,orders[i].dob.month,orders[i].dob.year, 
                orders[i].totalMoney,
				orders[i].status);  
            printf("\n+----------------------+----------------------+------------------------+\n");
            break; 
        }
    }
    if(isFound == 0) {
        printf("=> KHONG TIM THAY don hang nao co ma: %s\n", id);
    }		
}
int main(){
	Order orders[100];
	int choice = 0,length = 0;
	
	do{
		printf("\n_______________________MENU___________________________________");
		printf("\n1. Nhap thong tin don hang");
		printf("\n2. Hien thi thong tin don hang");
		printf("\n3. Cap nhat trang thai don hang");
		printf("\n4. Xoa don hang theo ma don hang");
		printf("\n5. Sap xep don hang theo tong tien");
		printf("\n6. Tim kiem don hang theo ma don hang");
		printf("\n7. Thoat!!!!");
		printf("\n-----------------------------------------------");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		fflush(stdin);
		switch(choice){
			case 1:{
				enterInfoOrder(orders,&length);
				break;
			}
			case 2:{
				displayOrder(orders,length);
				break;
			}
			case 3:{
				updateOrder(orders,length);
				break;
			}
			case 4:{
				deleteOrder(orders,&length);
				break;
			}
			case 5:{
				sortOrder(orders,length);
				break;
			}
			case 6:{
				 searchOrder(orders,length);
				break;
			}
			case 7:{
				printf("Thoat. Xin chao va hen gap lai\n");
				break;
			}
			default:
				printf("Vui long chi chon tu 1 den 7!!!!\n");
		}
	}while(choice != 7);
}
