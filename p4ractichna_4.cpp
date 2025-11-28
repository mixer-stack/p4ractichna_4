#include <iostream>
using namespace std;

int** create_masyv(int rows, int cols)
{
	int** a = new int* [rows];
	for (int i = 0; i < rows; i++)
	{
		a[i] = new int[cols];
	}
	return a;
}
//1
int** addrowend(int** a, int& rows, int cols, int* newRow)
{
    int** newA = new int* [rows + 1];

    for (int i = 0; i < rows; i++)
    {
        newA[i] = a[i];
    }
    newA[rows] = newRow;

    delete[] a;
    rows++;
    return newA;
}
//2
int** addrowfor(int** a, int& rows, int cols, int* newRow) 
{
    int** newB = new int* [rows + 1];

    newB[0] = newRow;  
    for (int i = 0; i < rows; i++)
    {
        newB[i + 1] = a[i];
    }
    delete[] a;
    rows++;
    return newB;
}
//3
int** addrowpos(int** a, int& rows, int cols, int* newrow,int pos)
{
    if (pos < 0) pos = 0;
    if (pos > rows) pos = rows;

    int** newA = new int* [rows + 1];

    for (int i = 0; i < pos; i++)
        newA[i] = a[i];
    newA[pos] = newrow;
    for (int i = pos; i < rows; i++)
        newA[i + 1] = a[i];

    delete[] a;
    rows++;
    return newA;
}
//4
int** delrow(int** a, int& rows, int cols, int pos) {

    int** newD = new int* [rows - 1];

    for (int i = 0; i < pos; i++)
        newD[i] = a[i];
    delete[] a[pos];
    for (int i = pos + 1; i < rows; i++)
        newD[i - 1] = a[i];

    delete[] a;
    rows--;
    return newD;
}
//6
int** create(int r, int c) {
    int** a = new int* [r];
    for (int i = 0; i < r; i++)
        a[i] = new int[c];
    return a;
}


int main()
{
    //1-4
    int rows = 4, cols = 3;

    int** arr = create_masyv(rows, cols);

    int value = 1;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            arr[i][j] = value++;

    int* A = new int[cols] {100, 200, 300};
    int* B = new int[cols] {400, 500, 600};
    int* C = new int[cols] {700, 800, 900};

    arr = addrowend(arr, rows, cols, A);
    arr = addrowfor(arr, rows, cols, B);
    arr = addrowpos(arr, rows, cols, C, 3);
    arr = delrow(arr, rows, cols, 2);

    cout << "\nresult:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << arr[i][j] << " ";
        cout << "\n";
    }
    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;
    //5-6
    int row = 6, col = 5;

    int** a = new int* [row];
    for (int i = 0; i < row; i++) {
        a[i] = new int[col];
        for (int j = 0; j < col; j++)
            a[i][j] = rand() % 10;
    }

    cout << "pochatkoviy masyv: \n";
    for (int i = 0; i < row; i++, cout << "\n")
        for (int j = 0; j < col; j++)
            cout << a[i][j] << " ";

    int** b = new int* [row];
    int k = 0;
    for (int i = 0; i < row; i++) {
        bool ok = true;
        for (int j = 0; j < col; j++)
            if (a[i][j] == 0) ok = false;
        if (ok) b[k++] = a[i];
        else delete[] a[i];
    }
    delete[] a;

    cout << "\nbez nuliv: \n";
    for (int i = 0; i < k; i++, cout << "\n")
        for (int j = 0; j < col; j++)
            cout << b[i][j] << " ";

    for (int i = 0; i < k; i++)
        delete[] b[i];
    delete[] b;

    srand(time(0));
    int rowss, colss;

    cout << "vvedit kilkist ryadkiv: ";
    cin >> rowss;
    cout << "vvedit kilkist stovptsiv: ";
    cin >> colss;

    int** A_1 = create(rowss, colss);
    int** B_1 = create(rowss, colss);
    int** C_1 = create(rowss, colss);  

    cout << "\nmasyv A: \n";
    for (int i = 0; i < rowss; i++, cout << "\n")
        for (int j = 0; j < colss; j++) {
            A_1[i][j] = rand() % 10;
            cout << A_1[i][j] << " ";
        }

    cout << "\nMasyv B: \n";
    for (int i = 0; i < rowss; i++, cout << "\n")
        for (int j = 0; j < colss; j++) {
            B_1[i][j] = rand() % 10;
            cout << B_1[i][j] << " ";
        }
    for (int i = 0; i < rowss; i++)
        for (int j = 0; j < colss; j++)
            C_1[i][j] = A_1[i][j] + B_1[i][j];

    cout << "\nsuma: \n";
    for (int i = 0; i < rowss; i++, cout << "\n")
        for (int j = 0; j < colss; j++)
            cout << C_1[i][j] << " ";

    for (int i = 0; i < rowss; i++) {
        delete[] A_1[i];
        delete[] B_1[i];
        delete[] C_1[i];
    }
    delete[] A_1;
    delete[] B_1;
    delete[] C_1;
    
}
