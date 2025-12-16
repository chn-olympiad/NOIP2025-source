#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(),ans=0,cnt=0,sum=0,x=2e9+10;
	vector<int> a;
	for(int i=0;i<n;i++){
		a.push_back(read());
		int z=read();
		if(a[i]+z<x) x=a[i]+z;
	}
	stable_sort(a.begin(),a.end());
	ans=(m/x)*2,m%=x;
	cnt=ans,sum=m;
	for(int i=0;m>=a[i]&&i<n;i++){
		m-=a[i],ans++;
		if(m<a[i+1]){
			if(ans<cnt||(ans==cnt&&m<=sum)) break;
			cnt=ans,sum=m;
			m+=x,ans-=2;
		}
	}
	cout<<cnt;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
