#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void recall(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=-1;
int main(){
	system("fc sale.out sale2.ans");
	return 0;
}

