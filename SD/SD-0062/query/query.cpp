#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
inline int re(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=5e4+10;
const int mod=(1<<64);
int n;
int a[N];
int m;
int s[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=re();
	for(int i=1;i<=n;i++)a[i]=re(),s[i]=a[i]+s[i-1];
	m=re();
	for(int i=1;i<=m;i++){
		int l=re(),r=re();
		ull res=0;
		for(int j=1;j<=n;j++){
			int k=-0x3f3f3f3f3f3f3f3f;
			for(int len=l;len<=r;len++){
				for(int x=j-len+1;x<=j;x++){
					if(x<1)continue;
					int y=x+len-1;
					if(y>n)continue;
					k=max(k,s[y]-s[x-1]);
				}
			}
			ull rs=j*k;
			res=res^rs;
		}
		cout<<res<<endl;
	}
	return 0;
}

