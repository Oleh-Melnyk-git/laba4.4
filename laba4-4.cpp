#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
 	double R1, R2, x, xp, xk, dx, y;
 	cout << "R1 = "; cin >> R1;
 	cout << "R2 = "; cin >> R2;
 	cout << "xp = "; cin >> xp;
 	cout << "xk = "; cin >> xk;
 	cout << "dx = "; cin >> dx;

 	cout << fixed;
 	cout << "---------------------------" << endl;
 	cout << "|" << setw(5) << "x" << " |"
 	<< setw(7) << "F" << " |" << endl;
 	cout << "---------------------------" << endl;

 	for (x = xp; x <= xk; x += dx) {
        
  		if (x <= -6){
 			y = R2 / 2;}
 		
 		       if (-6 < x && x <= -2 * R2)
	 			y = -1./2.*x;
 		      
		 			if (-2 * R2 < x && x <= 0)
 			     y = sqrt(R2 * R2 - (x + R2) * (x + R2));
	 			
 			      if (0 < x && x <= 2 * R1)
		 			          y = sqrt(R1 * R1 - (x - R1) * (x - R1));
	 			if(x > 2 * R1)
		 			        y = -(-R1 - (x - (2 * R1)) / ((2 * R1 + 1) - (2 * R1)));
 		cout << "|" << setw(7) << setprecision(2) << x
 		<< " |" << setw(10) << setprecision(3) << y
  		<< " |" << endl;
 	}

 	cout << "---------------------------" << endl;
 	return 0;
}
