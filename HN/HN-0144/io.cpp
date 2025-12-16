#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
const int N=1e5+10;
int n,m;
int a[N];
int read(){
	char ch=getchar();
	int res=0,sgn=1;
	while(!isdigit(ch)){
		if(ch=='-')sgn=-1;
		ch=getchar();
	}
	while(isdigit(ch))res=res*10+(ch-'0'),ch=getchar();
	return res*sgn;
}
void write(int x,bool ed=0){
	if(x>10)
		write(x/10),putchar(x%10+'0');
	else putchar(x+'0');
	if(ed)putchar(' ');
	else putchar('\n');
}
int main(){
	int x=read();
	write(x);
	return 0;
}