#include<bits/stdc++.h>
using namespace std;
long long n,q,L,R,a[50005],s[50005],st[50005],ans[50005],c[50005];
unsigned long long res;
void add(int d,long long x){
	for(int i=d;i<=50002;i+=(i&-i))c[i]=max(c[i],x);
}
long long gs(int d){
	long long ts=-1e18;
	for(int i=d;i>0;i-=(i&-i))ts=max(ts,c[i]);
	return ts;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		res=0;
		memset(c,-0x3f,sizeof(c));
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R;j++){
				if(i+j-1>n)break;
				add(n-(i+j-1)+1,s[i+j-1]-s[i-1]);
			}
			res^=(i*gs(n-i+1));
		}
		cout<<res<<endl;
	}
	return 0;
}
