#include <iostream>
using namespace std;

// int* → 1D array: *(arr + i)

// int** → 2D array

// int*** → 3D array

int main()
{
    int rows, cols;

    cout << "Enter rows: ";
    cin >> rows;

    cout << "Enter cols: ";
    cin >> cols;

    // Step 1: create array of row pointers
    int **arr = new int *[rows];
    // Allocate memory for rows number of pointers: int*[rows]
    // arr is a pointer to a pointer to int: int **arr

    // Step 2: create columns for each row
    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }

    // Input
    // for(int i = 0; i < rows; i++)
    // {
    //     for(int j = 0; j < cols; j++)
    //     {
    //         cin >> arr[i][j];//or *((*arr+i)+j)
    //     }
    // }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> *(*(arr + i) + j);
        }
    }

    // Output
    cout << "\nMatrix:\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // Step 3: Deallocate memory
    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i]; // delete each row
    }

    delete[] arr; // delete row pointers

    return 0;
}
// OR
//  #include <iostream>
//  using namespace std;

// int main()
// {
//     int rows = 2, cols = 3;

//     int* arr = new int[rows * cols];

//     // Input
//     for(int i = 0; i < rows; i++)
//     {
//         for(int j = 0; j < cols; j++)
//         {
//             cin >> arr[i * cols + j];
//         }
//     }

//     // Output
//     for(int i = 0; i < rows; i++)
//     {
//         for(int j = 0; j < cols; j++)
//         {
//             cout << arr[i * cols + j] << " ";
//         }
//         cout << endl;
//     }

//     delete[] arr;

//     return 0;
// }
