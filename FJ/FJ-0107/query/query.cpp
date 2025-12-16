#include<bits/stdc++.h>//给机房蒙羞了 
#define ull unsigned long long
#define ll long long
using namespace std;
int n,q;
int a[400000];
ll sum[400000];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	return x*f;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	q=read();
	while(q--){
		int L,R;
		L=read();
		R=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			int r=i;
			int l=max(1,i-R+1);
			ll maxn=-1e18;
			if(r-l+1>=L)maxn=sum[r];
			while(r-l+1<R){
				r++;
				if(r-l+1>=L)maxn=max(maxn,sum[r]);
			}
			ll cnt=-1e18;
			while(r<=n&&l<=i){
				cnt=max(cnt,maxn-sum[l-1]);
				l++;
				if(r-l+1<L)break;
				if(r!=n)r++;
				maxn=max(maxn,sum[r]);
			}
		//	cout<<cnt<<"****"<<endl;
			ull wasd=cnt;
			wasd*=i;
			ans=ans^wasd;
		}
		cout<<ans<<endl;
	}
}/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
