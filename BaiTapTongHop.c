#include<stdio.h>
#include<math.h>
#include<limits.h>

int main()
{
    int arr[101];
    int n,x,m,temp;
    int op;
    char cont;
    int tong=0;
    float tbc;
    int count=0;
    int flag=0;

    do{
        printf("=========================MENU=====================");
        printf("\n1. nhap gia tri phan tu.\n");
        printf("2. in gia tri cac phan tu cua mang.\n");
        printf("3. tinh, in tong, trung binh cong cua cac phan tu trong mang.\n");
        printf("4. sap xep tang dan theo bubble sort.\n");
        printf("5. sap xep giam dan theo selection sort.\n");
        printf("6. sap xep tang dan theo insertion sort.\n");
        printf("7. neu chua sap xep, tim kiem theo linear search.\n");
        printf("8. neu da sap xep, tim kiem theo binary search.\n");
        printf("9. xoa phan tu.\n");
        printf("10. chen phan tu.\n");
        printf("11. xoa cac phan tu co gia tri.\n");
        printf("12. thoat\n");
        printf("moi nhap lua chon: ");
        scanf("%d",&op);

        switch(op){
            case 1:
                printf("nhap so phan tu: ");
                scanf("%d",&n);
                for(int i=0;i<n;i++){
                    printf("arr[%d] = ",i);
                    scanf("%d",&arr[i]);
                }
                flag=0;
                break;

            case 2:
            	if(n == 0){
        printf("Mang rong, khong co phan tu de sap xep.\n");
        break;
    }
                printf("mang vua nhap la: ");
                for(int i=0;i<n;i++){
                    printf("%5d",arr[i]);
                }
                printf("\n");
                break;

            case 3:
            	if(n == 0){
        printf("Mang rong, khong co phan tu tinh.\n");
        break;
    }
                tong=0;
                for(int i=0;i<n;i++){
                    tong+=arr[i];
                }
                tbc = (n>0) ? (float)tong/n : 0;
                printf("tong cac phan tu trong mang: %d\n",tong);
                printf("trung binh cong cac phan tu: %.2f\n",tbc);
                break;

            case 4:
            	if(n == 0){
        printf("Mang rong, khong co phan tu sapxep.\n");
        break;
    }
                for(int i = 0; i < n - 1; i++){
                    for(int j = 0; j < n - 1 - i; j++){
                        if(arr[j] > arr[j + 1]){
                            temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang sap xep tang dan bang thuat toan noi bot:\n");
                for(int i=0;i<n;i++) printf("%d ", arr[i]);
                printf("\n");
                flag=1;
                break;

            case 5:
            	if(n == 0){
        printf("Mang rong, khong co phan tu sapxep.\n");
        break;}
                for(int i=0;i<n-1;i++){
                    int binh = i;
                    for(int j=i+1;j<n;j++){
                        if(arr[j]>arr[binh]) binh=j;
                    }
                    if(binh!=i){
                        temp=arr[i];
                        arr[i]=arr[binh];
                        arr[binh]=temp;
                    }
                }
                printf("Mang sap xep giam dan bang selection sort:\n");
                for(int i=0;i<n;i++) printf("%d ", arr[i]);
                printf("\n");
                flag=1;
                break;

            case 6:
            	if(n == 0){
        printf("Mang rong, khong co phan tu sapxep.\n");
        break;}
                for(int i=1;i<n;i++){
                    temp=arr[i];
                    int j=i-1;
                    while(j>=0 && arr[j]>temp){
                        arr[j+1]=arr[j];
                        j--;
                    }
                    arr[j+1]=temp;
                }
                printf("Mang sap xep tang dan bang :\n");
                for(int i=0;i<n;i++) printf("%d ", arr[i]);
                printf("\n");
                flag=1;
                break;

            case 7:
            	if(n == 0){
        printf("Mang rong, khong co phan tu de tim kiem.\n");
        break;}
                count=0;
                printf("Nhap gia tri can tim: ");
                scanf("%d",&x);
                for(int i=0;i<n;i++){
                    if(arr[i]==x) count++;
                }
                if(count>0)
                    printf("So %d xuat hien trong mang.\n",x);
                else
                    printf("So %d khong ton tai trong mang.\n",x);
                break;

            case 8:
                if(n==0){
                    printf("Mang rong, khong co phan tu de tim kiem.\n");
                    break;
                }
                if(flag==0){
                    printf("Mang chua duoc sap xep, vui long sap xep.\n");
                    printf("Mang hien tai: ");
                    for(int i=0;i<n;i++) printf("%d ", arr[i]);
                    printf("\n");
                    break;
                }
                printf("Nhap gia tri can tim x: ");
                scanf("%d",&x);
                int left=0,right=n-1,found=0;
                while(left<=right){
                    int mid=(left+right)/2;
                    if(arr[mid]==x){
                        printf("Tim thay %d tai chi so %d\n",x,mid);
                        found=1;
                        break;
                    } else if(arr[mid]<x){
                        left=mid+1;
                    } else right=mid-1;
                }
                if(!found) printf("Khong tim thay %d trong mang\n",x);
                break;

            case 9:
                if(n==0){
                    printf("Mang rong, khong co phan tu de xoa.\n");
                    break;
                }
                int pos;
                printf("Nhap chi so cua phan tu can xoa (0-%d): ", n-1);
                scanf("%d",&pos);
                if(pos<0 || pos>=n){
                    printf("Chi so khong hop le.\n");
                    break;
                }
                for(int i=pos;i<n-1;i++) arr[i]=arr[i+1];
                n--;
                printf("Mang sau khi xoa: ");
                for(int i=0;i<n;i++) printf("%d ",arr[i]);
                printf("\n");
                flag=0;
                break;

            case 10:
                if(n==100){
                    printf("Mang da day, khong the chen them phan tu.\n");
                    break;
                }
                int value;
                printf("Nhap chi so can chen (0-%d): ", n);
                scanf("%d",&pos);
                if(pos<0 || pos>n){
                    printf("Chi so khong hop le.\n");
                    break;
                }
                printf("Nhap gia tri can chen: ");
                scanf("%d",&value);
                for(int i=n;i>pos;i--) arr[i]=arr[i-1];
                arr[pos]=value;
                n++;
                printf("Mang sau khi chen: ");
                for(int i=0;i<n;i++) printf("%d ",arr[i]);
                printf("\n");
                flag=0;
                break;
                case 11: {
    if(n == 0){
        printf("Mang rong, khong co phan tu de xoa.\n");
        break;
    }
    int value, i = 0;
    printf("Nhap gia tri can xoa: ");
    scanf("%d", &value);

    int new_n = 0;

    for(i = 0; i < n; i++){
        if(arr[i] != value){
            arr[new_n] = arr[i];
            new_n++;
        }
    }

    if(new_n == n){
        printf("Khong tim thay %d trong mang.\n", value);
    } else {
        n = new_n;
        printf("Mang sau khi xoa tat ca cac phan tu %d: ", value);
        for(i = 0; i < n; i++){
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    flag = 0;
    break;
}
		case 12:
			printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");

        }
        if (op != 12) {
            printf("\nBan co muon tiep tuc khong? (Y/N): ");
            scanf(" %c", &cont);
        } else cont = 'N';

    } while (cont == 'Y' || cont == 'y');

    return 0;
}
