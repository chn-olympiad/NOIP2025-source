#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=50005;
int n,q,a[N];
int sum[N];
unsigned int ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read(); 
	while(q--){
		int l=read(),r=read();
		ans=0;
		for(int i=1;i<=n;i++){
			int res=-1e17;
			for(int j=1;j<=n;j++){
				for(int k=j;k<=n;k++){
					if(i<j||i>k) continue;
					if(k-j+1<l||k-j+1>r) continue;
					res=max(res,sum[k]-sum[j-1]);
				}
			}
			unsigned int tmp=i*res;
			//cout<<res<<" ";
			ans=ans^tmp;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
