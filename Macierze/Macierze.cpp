#include<iostream>
#include<vector>
#include<algorithm>
#include<ctime>
#include<iomanip>
using namespace std; 
//uzycie wektora do macierzy 
bool znajdz_wartosc(vector<vector<int>>& macierz, int x) {
	int m = macierz.size(); 
	int n = macierz[0].size(); 
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			if (macierz[i][j] == x) {
				return true; 
			}
		}
	}
	return false; 
}
vector<vector<int>> Losowa_macierz(int wiersze, int kolumny) {
	vector<vector<int>> macierz(wiersze, vector<int>(kolumny)); 
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			macierz[i][j] = rand() & 101; 
		}
	}
	return macierz; 
}
vector<vector<int>> Dodaj_macierze(vector<vector<int>>& m1, vector<vector<int>>& m2) {
	int wiersze = m1.size(); 
	int kolumny = m1[0].size(); 
	vector<vector<int>> nowa_macierz(wiersze, vector<int>(kolumny)); 
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			nowa_macierz[i][j] = m1[i][j] + m2[i][j]; 
		}
	}
	return nowa_macierz; 
}
void add_matrix(vector<vector<int>>& A, vector<vector<int>>& B, vector<vector<int>>&C) {
	int n = A.size(); 
	int m = A[0].size(); 
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			C[i][j] = A[i][j] + B[i][j]; 
		}
	}
}
vector<vector<int>> Odejmij_macierze(vector<vector<int>>& A, vector<vector<int>>& B) {
	int wiersze = A.size(); 
	int kolumny = A[0].size(); 
	vector<vector<int>> C(wiersze, vector<int>(kolumny)); 
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			C[i][j] = A[i][j] - B[i][j]; 
		}
	}
	return C; 
}
//Mnozenie macierzy 
//1. Najprostszy algorytm 
void pomnoz_macierze(vector<vector<int>>& M1, vector<vector<int>>& M2) {
	int n = M1.size(); 
	int col1 = M1[0].size();
	int col2 = M2[0].size(); 
	vector<vector<int>> M3(n, vector<int>(col2, 0)); 
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < col2; j++) {
			for (int k = 0; k < col1; k++) {
				M3[i][j] += M1[i][k] * M2[k][j]; 
			}
		}
	} 
	cout << "Iloczyn macierzy: " << endl; 
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < col1; j++) {
			cout <<setw(8) <<M3[i][j];
		}
		cout << endl; 
	}
}
//Mnozenie macierzy -> za pomoca funkcji 
vector<vector<int>> Matrix_pomnoz(vector<vector<int>>& mat1, vector<vector<int>>& mat2) {
	int n = mat1.size(); 
	int m = mat1[0].size(); 
	int q = mat2[0].size(); 
	vector<vector<int>> mat3(n, vector<int>(q, 0)); 
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < q; j++) {
			for (int k = 0; k < m; k++) {
				mat3[i][j] += mat1[i][k] * mat2[k][j]; 
			}
		}
	}
	return mat3; 
}
void wyswietl_macierz(vector<vector<int>>& macierz,const string& nazwa) {
	int m = macierz.size(); 
	int n = macierz[0].size(); 
	cout << nazwa << endl; 
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << setw(4) << macierz[i][j]; 
		}
		cout << endl; 
	}
}
//Sortowanie elementow macierzy 
void posortuj_macierz(vector<vector<int>>& mat) {
	vector<int> temp;
	//zbierz elementy z wiersza 
	for (auto& wiersz : mat) {
		for (int x : wiersz) {
			temp.push_back(x); 
		}
	}
	sort(temp.begin(), temp.end()); 
	int k = 0; 
	for (auto& wiersz : mat) {
		for (int& x : wiersz) {
			x = temp[k++]; 
		}
	}
}
//Trawersowanie macierzy: 
//Wykorzystanie petli zakresowych for 
void traverse(vector<vector<int>>& mat) {
	for (const auto& wiersz : mat) {
		for (int value : wiersz) {
			cout << value << " "; 
		}
	}
}
vector<vector<int>> Pomnoz_przez_Skalar(vector<vector<int>>& matrix, int k) {
	int wiersze = matrix.size(); 
	int kolumny = matrix[0].size(); 
	vector<vector<int>>matrix_2(wiersze, vector<int>(kolumny)); 
	for (int i = 0; i < wiersze; i++) {
		for (int j = 0; j < kolumny; j++) {
			matrix_2[i][j] = matrix[i][j] * k; 
		}
	}
	return matrix_2; 
}
//Transponowanie macierzy 
vector<vector<int>> transpose(vector<vector<int>>& matrix) {
	int wiersze = matrix.size(); 
	for (int i = 0; i < wiersze; i++) {
		for (int j = i + 1; j < wiersze; j++) {
			swap(matrix[i][j], matrix[j][i]); 
		}
	}
	return matrix; 
}
//Celebrity Problem 
/* 
*/
int main(void) {
	srand(time(NULL)); 
	int wiersze = 3; 
	int kolumny = 3; 
	vector<vector<int>> matrix(wiersze, vector<int>(kolumny)); 
	matrix = {
		{2, 4, 5},
		{0, 1, 7},
		{5, 8, 1}
	}; 
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			cout << matrix[i][j]<<" ";
		}
		cout << endl; 
	}
	if (znajdz_wartosc(matrix, 1)) {
		cout << "tak" << endl; 
	}
	else {
		cout << "nie" << endl; 
	}
	auto macierzA = Losowa_macierz(wiersze, kolumny); 
	auto macierzB = Losowa_macierz(wiersze, kolumny); 
	wyswietl_macierz(macierzA, "A"); 
	wyswietl_macierz(macierzB, "B"); 
	vector<vector<int>> C; 
	C = Dodaj_macierze(macierzA, macierzB); 
	wyswietl_macierz(C, "C"); 
	cout << endl;
	cout << "Mnozenie macierzy (najprostsza metoda)" << endl; 
	auto MatrixA = Losowa_macierz(wiersze, kolumny); 
	auto MatrixB = Losowa_macierz(wiersze, kolumny); 
	wyswietl_macierz(MatrixA, "A2"); 
	wyswietl_macierz(MatrixB, "B2"); 
	vector<vector<int>> C2; 
	pomnoz_macierze(MatrixA, MatrixB); 
	cout << endl; 
	auto matrix_C = Losowa_macierz(wiersze, kolumny);
	wyswietl_macierz(matrix_C, "C"); 
	posortuj_macierz(matrix_C); 
	wyswietl_macierz(matrix_C, "Posortowana macierz C:"); 
	cout << endl;
	cout << "Trawersowanie przez macierz" << endl;
	traverse(matrix_C); 
	cout << endl; 
	int r = 5;
	int c = 5;
	auto matrix_D = Losowa_macierz(r, c); 
	wyswietl_macierz(matrix_D, "D"); 
	transpose(matrix_D); 
	wyswietl_macierz(matrix_D, "Transponowana macierz D"); 
	cout << endl; 

	int rows = 5; 
	int columns = 5; 
	auto matrix_E = Losowa_macierz(rows, columns); 
	wyswietl_macierz(matrix_E, "E"); 
	auto matrix_F= Pomnoz_przez_Skalar(matrix_E, 7); 
	wyswietl_macierz(matrix_F, "Macierz E pomnozona przez skalar"); 
	cout << endl; 
	int i = 12; 
	int j = 12; 
	auto matrix_G = Losowa_macierz(i, j); 
	wyswietl_macierz(matrix_G, "G"); 

	return 0; 
}