using namespace std; 
#include <iostream>

int main()
{
	//task 1 P1
	int lenght = 0, height = 0;
	 cout << "enter lenght" ;
	 cin >> lenght;
	 cout << "enter height" ;
	 cin >> height;
	 for (int i = 0; i < height; i++)
	 {
		 for (int j = 0; j < lenght; j++)
		 {
			 cout << "#";
		 }
		 cout << endl;
	 }
	 //task 2 P1

     int length1, height1;
     cout << "enter length";
     cin >> length1;
     cout << "enter height";
     cin >> height1;


     for (int i = 0; i < height1; i++) {
         for (int j = 0; j < length1; j++) {
             if (i == 0 || i == height1 - 1 || j == 0 || j == length1 - 1) {
                 cout << "#";
             }
             else {
                 cout << " ";
             }
         }
         cout << endl;
     }
}

