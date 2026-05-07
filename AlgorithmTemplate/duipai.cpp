#include<bits/stdc++.h>
using namespace std;
int main(){
	system("g++ -std=c++11 gen.cpp -o gen.exe");
	system("g++ -std=c++11 std.cpp -o std.exe");
	system("g++ -std=c++11 A.cpp -o A.exe");
	int T = 100 ;
	for(int i=1;i<=T;i++){
		system("gen.exe>data.txt");
		system("std.exe<data.txt>std.txt");
		system("A.exe<data.txt>A.txt");
		
		if(system("fc std.txt A.txt")){
			system("color 0c");
			cout<<"Wrong answer "<<i<<"th numbers"<<'\n';
			system("type data.txt");
			system("type std.txt");
			system("type A.txt");
			return 0;
		}
		else{
			system("color 0a");
			cout<<"Accepted!"<<'\n';
		}
	}
	cout<<"ok "<<T<<" numbers";
	return 0;
}
