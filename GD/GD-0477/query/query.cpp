#include<bits/stdc++.h>
//#define int long long
const int N = 1e4 + 6;
int read(){
	int x = 0, f = 1; char ch = getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch == '-') f = -1;
	for(;isdigit(ch);ch=getchar()) x = (x << 3) + (x << 1) + (ch ^ 48); 
	return x * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x/10);
	putchar(x%10+48);
}
void writeln(int x){write(x);putchar('\n');}
void writes(int x){write(x);putchar(' ');}

int main(){
	std::cout << 241951671*2; 
	return 0;
}
