#include <stdio.h>

#define MAX 100

// Hàm hoán d?i 2 ph?n t?
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Hàm s?p x?p m?ng b?ng Bubble Sort
void bubbleSort(int arr[], int n) {
    int i, j, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }
        if (!swapped)
            break; // n?u không hoán d?i, m?ng dã s?p x?p
    }
}

// Hàm hi?n th? m?ng
void display(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Hàm thêm ph?n t? vào v? trí b?t k?
void insertAt(int arr[], int *n, int pos, int value) {
    if (*n >= MAX) {
        printf("Mang da day!\n");
        return;
    }
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
    printf("Da them %d vao vi tri %d.\n", value, pos);
}

// Hàm xóa ph?n t? ? v? trí b?t k?
void deleteAt(int arr[], int *n, int pos) {
    if (*n == 0) {
        printf("Mang rong!\n");
        return;
    }
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu o vi tri %d.\n", pos);
}

// Hàm c?p nh?t giá tr? t?i v? trí b?t k?
void updateAt(int arr[], int n, int pos, int newValue) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[pos] = newValue;
    printf("Da cap nhat vi tri %d thanh %d.\n", pos, newValue);
}

// Hàm tìm ki?m ph?n t? trong m?ng
void searchValue(int arr[], int n, int value) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            printf("Tim thay %d tai vi tri %d.\n", value, i);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Khong tim thay %d trong mang.\n", value);
}

int main() {
    int arr[MAX];
    int n = 0;
    int choice, pos, value;

    do {
        printf("\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap vi tri can them: ");
                scanf("%d", &pos);
                printf("Nhap gia tri can them: ");
                scanf("%d", &value);
                insertAt(arr, &n, pos, value);
                break;

            case 2:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);
                deleteAt(arr, &n, pos);
                break;

            case 3:
                printf("Nhap vi tri can cap nhat: ");
                scanf("%d", &pos);
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                updateAt(arr, n, pos, value);
                break;

            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                searchValue(arr, n, value);
                break;

            case 5:
                display(arr, n);
                break;

            case 6:
                bubbleSort(arr, n);
                printf("Mang da duoc sap xep theo thu tu tang dan.\n");
                display(arr, n);
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

