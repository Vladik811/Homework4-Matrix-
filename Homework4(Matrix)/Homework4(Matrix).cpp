
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main()
//{
    //srand(time(NULL));

    //const int rows = 100, cols = 100;
    //int arr[rows][cols]{};

    //int r, c;
    //cout << "Enter count of rows: ";
    //cin >> r;
    //cout << "Enter count of columns: ";
    //cin >> c;

    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        arr[i][j] = rand() % 101 - 50;
    //    }
    //}

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c; j++) {
    //        cout << setw(5) << arr[i][j];
    //    }
    //    cout << "\n";
    //}

    //task 1

    //for (int i = 0; i < r; i++) {
    //    int max = arr[i][0], min = arr[i][0], j_max_index = 0, j_min_index = 0;

    //    for (int j = 0; j < c; j++) {

    //        if (max < arr[i][j]) {
    //            max = arr[i][j];
    //            j_max_index = j;
    //        }

    //        if (min > arr[i][j]) {
    //            min = arr[i][j];
    //            j_min_index = j;
    //        }
    //    }
    //    cout << "Max of " << i << " " << "row: " << setw(3) << max << "    " << "Index: [" << i << "][" << j_max_index << "]" << "\n";
    //    cout << "Min of " << i << " " << "row: " << setw(3) << min << "    " << "Index: [" << i << "][" << j_min_index << "]" << "\n";
    //}
    

    //task 2

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c; j++) {

    //        if (i == j) {
    //            arr[i][j] = 0;

    //            arr[i][c - 1 - j] = 0;
    //        }
    //    }
    //}
    //cout << "\n";

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c; j++) {
    //        cout << setw(5) << arr[i][j];
    //    }
    //    cout << "\n";
    //}


    //task3

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c / 2; j++) {
    //        int temp = arr[i][j];
    //        arr[i][j] = arr[i][c - 1 - j];
    //        arr[i][c - 1 - j] = temp;
    //        
    //    }
    //}
    //cout << "\n";

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c; j++) {

    //        cout << setw(5) << arr[i][j];
    //    }
    //    cout << "\n";
    //}

    //task4

    //int arr2[rows][cols]{};

    //for (int i = 0; i < r; i++) {
    //    for (int j = 0; j < c; j++) {
    //        
    //        arr2[j][i] = arr[i][j];
    //    }
    //}
    //cout << "\n";

    //for (int i = 0; i < c; i++) {
    //    for (int j = 0; j < r; j++) {

    //        cout << setw(5) << arr2[i][j];
    //    }
    //    cout << "\n";
    //}


//}