#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e18;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
void print(unsigned int x){
//	if(x<0){
//		putchar('-');
//		print(-x);
//		return;
//	}
	if(x<10){
		putchar(x^48);
		return;
	}
	print(x/10);
	putchar((x%10)^48);
}
map<pair<int,int>,unsigned int>mp;
int n,q;
int a[50010],sum[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
//		cout<<sum[i]<<' ';
	}
//	cout<<mod<<'\n';
//	cout<<'\n';
	q=read();
	while(q--){
		int L=read(),R=read();
		unsigned int ans=0;
		if(mp.count(make_pair(L,R))){
			print((unsigned int)mp[make_pair(L,R)]);
			puts("");
			continue;
		}
		for(int i=1;i<=n;i++){
			int k=-inf;
			for(int len=L;len<=R;len++){
				for(int l=max(i-len+1,1ll),r=l+len-1;l<=i&&r<=n;l++,r++){
//					cout<<k<<' '<<l<<' '<<r<<' '<<sum[r]-sum[l-1]<<'\n';
					k=max(k,sum[r]-sum[l-1]);
				}
			}
//			cout<<k<<'\n';
			ans^=(unsigned int)(i*k);
		}
		mp[make_pair(L,R)]=(unsigned int)ans;
		print((unsigned int)ans);
		puts("");
	}
}
