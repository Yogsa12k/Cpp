#include<bits/stdc++.h>
using namespace std;
int main(){
	int num;
	cout << "enter a number";
	cin >> num;
	int checker = num;
	int count = 0;
	int rem;
	int mul = 1;
	int sum = 0;
	while(checker != 0)
	{
		checker = checker/10;
		count++;
	}
	checker = num;
	int ctn = count;
	while(checker != 0){
		rem = checker%10;

		while(ctn != 0){
			mul = mul * rem;
			ctn--;
		}


		ctn = count;
		sum = sum + mul;
		mul = 1;
		checker = checker / 10;
	}

	if(sum == num)  cout << "given number is armstrong";
	else cout << "no is not armstrong";

}