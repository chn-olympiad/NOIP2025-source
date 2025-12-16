#include<bits/stdc++.h> 
#define int long long
using namespace std;
template<typename T>inline void read(T&x){
	x=0;char c;int sgin=1;
	do{
		c=getchar();
		if(c=='-')sgin=-1;
	}while(!isdigit(c));
	do{
		x=(x<<3)+(x<<1)+(c&15);
		c=getchar();
	}while(isdigit(c));
	x*=sgin;
}
int a[50004],sum[50004],ans[50004];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	read(q);
	while(q--){
		int l,r;
		read(l);
		read(r);
		memset(ans,-1e9,sizeof ans);
		for(int i=0;i<n;i++){
			for(int j=l;j<=r;j++){
				if(i+j>n)break;
				int cnt=sum[i+j]-sum[i];
				for(int k=i+1;k<=i+j;k++)ans[k]=max(ans[k],cnt);
			}
		}
		int total=0;
		for(int i=1;i<=n;i++)total^=ans[i];
		cout<<total<<'\n';
	} 
	return 0;
}
	/*
	I'm so fw,ans I can't work out this problem.
	*/ 
