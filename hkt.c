#include<stdio.h>

int main(){
    int arr[100];
    int n;
    int i,j,k,m,n;
    int left,right,mid;
    int choice;
    do{
        printf("-----------MENU---------\n");
        printf("1. Nhập số lượng phần tử và giá trị từng phần tử cho mảng\n");
        printf("2. In ra giá trị các phần tử trong mảng \n");
        printf("3. Tính tổng của tất cả số âm và số dương ở trong mảng\n");
        printf("4. In ra các phần tử chia hết cho 3 ở trong mảng\n");
        printf("5. Thêm mới một phần tử vào vị trí cụ thể (do người dùng nhập)\n");
        printf("6. Xóa phần tử tại một vị trí cụ thể (người dùng nhập)\n");
        printf("7. Xóa phần tử tại một vị trí cụ thể (người dùng nhập)\n");
        printf("8. Kiểm tra sự tồn tại của phần tử trong mảng (phần tử tìm kiếm do người dùng nhập vào, sử dụng thuật toán Linear Search)\n");
        printf("9. In ra các phần tử nằm trong khoảng [a,b] (a, b do người dùng nhập vào, a<b)\n");
        printf("10. Đảo ngược vị trí các phần tử trong mảng	\n");
        printf("11. Thoat \n");
        printf("  Mời bạn nhâpj lựa chọn của mình\n");
        scanf("%d", &choice);
        

        switch(choice){
            case 1 :{
               printf("Nhập số phần tử :");
               scanf("%d",&n);
               if (n > 100) n = 100;
               for (int i = 0; i < n; i++) {
                printf("a[%d]=",i);
                scanf("%d", &arr[i]);
               }
            }
                break;
            case 2 : {
                printf("Mangg:");
                for(int i = 0; i < n; i++);
                printf("%d",arr[i]);
                printf("\n");

            }
                break;
            case 3 : {
                int sumam = 0, sumduong = 0;
                for(int i = 0; i < n; i++)
                    if(arr[i] < 0) sumam = arr[i];
                    else if(arr[i] > 0) sumduong += arr[i];
            }
                printf("sumam = %d, sumduong = %d\n");
              
                break;
            case 4: {
                printf("các số chia hết cho 3 :");
                for(int i = 0; i < n; i++);
                if(arr[i] % 3 == 0);
                printf("%d",&arr[i]);

            }
                 break;
            case 6: {
                int index;
                printf("Nhap Vi tri xoá\n");
                scanf("%d", &index);
                 for(int i = index; i < n-1; i++)arr[i] = arr[i+1];n--;

            }
                break;
            case 7: {
                for(int i = 1; i < n; i++){
                    int key = arr[i];
                    int j = i - 1;
                    while(j >= 0 && arr[j] < key) {
                        arr[j+1] = arr[j];j--;
                    }
                }
            }
              break; 



            case 11 : 
                printf("Thoat");
            default: printf("Nhập sai, nhập lại ");
                break;
            }


    }while(choice !=11);
     
    return 0;
    
}     