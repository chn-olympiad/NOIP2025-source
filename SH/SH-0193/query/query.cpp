#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
int n,a[N];
ull ans[N],t[N];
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
void out(ull num){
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
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int l,r;
	n=in();
	for(int i=1;i<=n;i++){
		a[i]=in();
		t[i]=t[i-1]+a[i];
	}
	int q=in();
	while(q--){
		memset(ans,0,sizeof(ans));
		l=in(),r=in();
		for(int i=1;i<=n-l+1;i++){
			for(int j=i+l-1;j<=n&&j<=n+r-1;j++){
				ull res=t[j]-t[i-1];
				for(int k=i;k<=j;k++){
					if(res>ans[k])
						ans[k]=res;
				}
			}
		}
		ull su=ans[1];
		for(int i=1;i<=n;i++)
			su^=(i*ans[i]);
		out(su);
		putchar('\n');
	}
	return 0;
} 
