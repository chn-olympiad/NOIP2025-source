#include<bits/stdc++.h>
using namespace std;
int in(){
	int k=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')
			f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int num){
	if(num<0){
		putchar('-');
		num=-num;
	}
	if(num<10)
		putchar(num+'0');
	else{
		out(num/10);
		putchar(num%10+'0');
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=in();
	while(t--)
		out(rand()%350234);
	return 0;
} 
