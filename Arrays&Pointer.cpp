// Arays and pointers relation

// int arr[4] = {10, 20, 30, 40};
// int* p = arr;

// cout << *p << endl;       // 10
// cout << *(p + 1) << endl; // 20
// cout << *(p + 2) << endl; // 30

// Compairing Pointer

// int arr[3];
// if (&arr[0] < &arr[1])
//     cout << "True";

// Array of pointers

// int a = 10, b = 20, c = 30;
// int* arr[3] = {&a, &b, &c};

// for(int i = 0; i < 3; i++)
//     cout << *arr[i] << " ";

// Void Pointer: A pointer that can store address of any data type.

// int x = 5;
// float y = 3.5;

// void* vp;

// vp = &x;
// cout << *(int*)vp << endl;

// vp = &y;
// cout << *(float*)vp << endl;

// Void pointer

// int x = 5;
// float y = 3.5;

// void* vp;

// vp = &x;
// cout << *(int*)vp << endl;

// vp = &y;
// cout << *(float*)vp << endl;

// Pointer to constant

// const int x = 10;
// const int* p = &x;
// // *p = 20 ❌

// Constant Pointer

// int x = 10;
// int* const p = &x;
// // p = &y ❌

// Constant Pointer to Constant Data

// const int* const p = &x;
