#include <stdio.h>
#include <math.h>
int main () {
    int choice;
    int arr[1000];
    int n;
    do {
        printf("-----MENU-----\n");
        printf("1. Nhap So Phan Tu Va Gia Tri Cho Mang\n");
        printf("2. In cac Gia tri phan tu trong mang\n");
        printf("3. Dem so luong cac phan tu chan le co trong mang\n");
        printf("4. Tim gia tri lon thu 2 trong mang\n");
        printf("5. Them mot phan tu vao vi tri dau tien trong mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan (Selection Sort)\n");
        printf("8. Tim Kiem phan tu cu the trong mang\n");
        printf("9. In ra toan bo so nguyen to trong mang da binh phuong \n");
        printf("10. Sap xep theo thu tu tang dan\n");
        printf("Hay nhap lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Hay nhap so phan tu cho mang: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("Nhap gia tri cho arr[%d] =", i);
                    scanf("%d", &arr[i]);
                }
                printf("Da nhap mang thanh cong");
                break;
            case 2:
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = %d, ", i, arr[i]);
                }
                printf("\n");
                break;
            case 3:
                if (n==0) {
                    printf("Mang Khong co du lieu");
                }else {
                    int count = 0;
                    for (int i = 0; i < n; i++) {
                        int number = arr[i];
                        if (number % 2 == 0) {
                            count++;
                        }
                    }
                    printf("Mang co %d so chan\n", count);
                    printf("Mang co %d so le\n", n - count);
                    break;
            case 4:
                    int firstNumber = arr[0];
                    int secondNumber = arr[0];
                    for (int i = 1; i < n; i++) {
                        if (arr[i] > firstNumber) {
                            firstNumber = secondNumber;
                            secondNumber = arr[i];
                        }
                    }
                    printf("So lon thu hai trong mang la : %d\n", firstNumber);
                    break;
            case 5:
                    int value;
                    printf("Hay nhap phan tu de them vao dau mang:");
                    scanf("%d", &value);
                    if (n < 100) {
                        for (int i = n - 1; i >=0; i--) {
                            arr[i+1] = arr[i];
                        }
                        arr[0] = value;
                        n++;
                        printf("\n");
                        for (int i = 0; i < n; i++) {
                            printf("arr[%d] = %d  \n", i, arr[i]);
                        }
                    } else {
                        printf("Khong con o trong");
                    }
                    break;
            case 6:
                    if (n == 0) {
                        printf("Mang khong co du lieu de xoa.\n");
                    } else {
                        int pos;
                        printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                        scanf("%d", &pos);
                        if (pos < 0 || pos >= n) {
                            printf("Vi tri khong hop le!\n");
                        } else {
                            for (int i = pos; i < n - 1; i++) {
                                arr[i] = arr[i + 1];
                            }
                            n--;
                            printf("Mang sau khi xoa:\n");
                            for (int i = 0; i < n; i++) {
                                printf("arr[%d] = %d\n", i, arr[i]);
                            }
                        }
                    }
                    break;
            case 7:
                    if (n == 0) {
                        printf("Mang khong co du lieu de sap xep.\n");
                    } else {
                        for (int i = 0; i < n - 1; i++) {
                            int index = i;
                            for (int j = i + 1; j < n; j++) {
                                if (arr[j] > arr[index]) {
                                    index = j;
                                }
                            }
                            int temp = arr[i];
                            arr[i] = arr[index];
                            arr[index] = temp;
                        }
                        printf("Mang sau khi sap xep giam dan:\n");
                        for (int i = 0; i < n; i++) {
                            printf("arr[%d] = %d\n", i, arr[i]);
                        }
                    }
                    break;
            case 8:
                    if (n == 0) {
                        printf("Mang khong co du lieu de tim kiem.\n");
                    } else {
                        int found = 0;
                        int value;
                        printf("Nhap gia tri can tim: ");
                        scanf("%d", &value);

                        for (int i = 0; i < n; i++) {
                            if (arr[i] == value) {
                                printf("Phan tu %d co ton tai trong mang.\n ", value);
                                found = 1;
                            }
                        }
                        if (!found) {
                            printf("Khong tim thay phan tu %d trong mang.\n", value);
                        }
                    }
                    break;
            case 9:
                    if (n==0) {
                        printf("Mang Khong co du lieu");
                    }else {
                        int count = 0;
                        for (int i = 0; i < n; i++) {
                            int num = arr[i];
                            int flag = 1;

                            if (num < 2) {
                                flag = 0;
                            } else {
                                for (int j = 2; j <= sqrt(num); j++) {
                                    if (num % j == 0) {
                                        flag = 0;
                                        break;
                                    }
                                }
                            }
                            if (flag) {
                                count++;
                            }
                        }
                        if (count == 0) {
                            printf("Khong co so nguyen to nao trong mang.\n");
                        }
                    }
                    break;
            case 10:
                    if (n == 0) {
                        printf("Mang khong co du lieu de sap xep.\n");
                    } else {
                        for (int i = 0; i < n - 1; i++) {
                            for (int j = 0; j < n - i - 1; j++) {
                                if (arr[j] > arr[j + 1]) {
                                    int temp = arr[j];
                                    arr[j] = arr[j + 1];
                                    arr[j + 1] = temp;
                                }
                            }
                        }
                        printf("Mang sau khi sap xep theo thu tu tang dan:\n");
                        for (int i = 0; i < n; i++) {
                            printf("arr[%d] = %d\n", i, arr[i]);
                        }
                    }
                    break;
                }
        }

    }while (choice != 10);


}