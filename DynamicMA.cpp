#include <iostream>
using namespace std;

/*--------------------------------------------------
  Function demonstrating PASS BY POINTER
--------------------------------------------------*/
void incrementValue(int *ptr)
{
  // Dereferencing pointer to change original value
  (*ptr)++;
}

/*--------------------------------------------------
  Function returning a pointer (dynamic memory)
--------------------------------------------------*/
int *createNumber()
{
  // Allocate memory dynamically
  int *p = new int(50);
  return p; // safe because memory is on heap
}

/*--------------------------------------------------
  Function to print 1D array using pointer
--------------------------------------------------*/
void printArray(int *arr, int size)
{
  cout << "Array elements: ";
  for (int i = 0; i < size; i++)
  {
    // Pointer arithmetic
    cout << *(arr + i) << " ";
  }
  cout << endl;
}

int main()
{
  cout << "===== POINTER BASICS =====\n";

  int x = 10;
  int *p = &x; // pointer storing address of x

  cout << "Value of x: " << x << endl;
  cout << "Address of x: " << p << endl;
  cout << "Value using pointer (*p): " << *p << endl;

  /*--------------------------------------------------
    POINTER ASSIGNMENT / ALIASING
  --------------------------------------------------*/
  cout << "\n===== POINTER ALIASING =====\n";

  int *q = p; // both p and q point to same memory
  *q = 20;

  cout << "Value of x after modifying through q: " << x << endl;

  /*--------------------------------------------------
    PASSING POINTER TO FUNCTION
  --------------------------------------------------*/
  cout << "\n===== PASS BY POINTER =====\n";

  incrementValue(&x);
  cout << "Value after increment function: " << x << endl;

  /*--------------------------------------------------
    DYNAMIC MEMORY ALLOCATION
  --------------------------------------------------*/
  cout << "\n===== DYNAMIC MEMORY =====\n";

  int *dyn = new int; // allocate memory
  *dyn = 99;

  cout << "Dynamically allocated value: " << *dyn << endl;

  delete dyn; // free memory
  dyn = NULL; // avoid dangling pointer

  /*--------------------------------------------------
    RETURNING POINTER FROM FUNCTION
  --------------------------------------------------*/
  cout << "\n===== RETURN POINTER FROM FUNCTION =====\n";

  int *num = createNumber();
  cout << "Returned value: " << *num << endl;

  delete num; // important to free memory

  /*--------------------------------------------------
    POINTER ARITHMETIC & ARRAYS
  --------------------------------------------------*/
  cout << "\n===== ARRAY AND POINTER RELATION =====\n";

  int arr[5] = {10, 20, 30, 40, 50};

  // array name acts like pointer to first element
  printArray(arr, 5);

  cout << "First element using pointer: " << *arr << endl;
  cout << "Second element using pointer: " << *(arr + 1) << endl;

  /*--------------------------------------------------
    VOID POINTER
  --------------------------------------------------*/
  cout << "\n===== VOID POINTER =====\n";

  int a = 5;
  void *vp = &a; // void pointer can store any type

  // must cast before dereferencing
  cout << "Value using void pointer: " << *(int *)vp << endl;

  /*--------------------------------------------------
    CONST POINTERS
  --------------------------------------------------*/
  cout << "\n===== CONST POINTER EXAMPLES =====\n";

  int value1 = 100;
  int value2 = 200;

  // Pointer to const (cannot modify value)
  const int *ptr1 = &value1;
  // *ptr1 = 500;  // not allowed
  ptr1 = &value2; // allowed

  // Const pointer (cannot change address)
  int *const ptr2 = &value1;
  *ptr2 = 300; // allowed
  // ptr2 = &value2; // not allowed

  cout << "value1 after modification: " << value1 << endl;

  /*--------------------------------------------------
    ARRAY OF POINTERS
  --------------------------------------------------*/
  cout << "\n===== ARRAY OF POINTERS =====\n";

  int n1 = 10, n2 = 20, n3 = 30;

  int *ptrArray[3]; // array of pointers

  ptrArray[0] = &n1;
  ptrArray[1] = &n2;
  ptrArray[2] = &n3;

  for (int i = 0; i < 3; i++)
  {
    cout << "Value: " << *ptrArray[i] << endl;
  }

  /*--------------------------------------------------
    DYNAMIC 2D ARRAY (DOUBLE POINTER METHOD)
  --------------------------------------------------*/
  cout << "\n===== DYNAMIC 2D ARRAY =====\n";

  int rows = 2, cols = 3;

  // allocate rows
  int **matrix = new int *[rows];

  // allocate columns
  for (int i = 0; i < rows; i++)
    matrix[i] = new int[cols];

  // assign values
  int count = 1;
  for (int i = 0; i < rows; i++)
    for (int j = 0; j < cols; j++)
      matrix[i][j] = count++;

  // print matrix
  for (int i = 0; i < rows; i++)
  {
    for (int j = 0; j < cols; j++)
      cout << matrix[i][j] << " ";
    cout << endl;
  }

  // free memory
  for (int i = 0; i < rows; i++)
    delete[] matrix[i];
  delete[] matrix;

  /*--------------------------------------------------
    MEMORY LEAK EXAMPLE (EXPLANATION ONLY)
  --------------------------------------------------*/
  cout << "\n===== MEMORY LEAK NOTE =====\n";
  cout << "Memory leak happens when memory is allocated\n";
  cout << "using new but never deleted.\n";

  return 0;
}
