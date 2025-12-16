#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int c,t;
int n,m;
inline void read(int &x){
	int sign=1;char c=getchar();
	while(!isdigit(c)){if(c=='-'){sign=-1;}c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	x*=sign;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(t);
	while(t--){
		read(n);read(m);
		int a[100010];
		bool f=true;
		for(int i=1;i<=n;i++){
			read(a[i]);
			if(i>1){
				if(a[i]!=a[i-1]){
					f=false;
				}
			}
		}
		if(f){
			int ans=1;
			for(int i=1;i<=m;i++){
				ans=((ans%p)*n)%p;
			}
			cout<<ans%p<<"\n";
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

