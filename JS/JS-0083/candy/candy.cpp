#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int n=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		n=n*10+ch-'0';
		ch=getchar();
	}
	return n*f;
}
int n,m;
array<int,3> a[100005];
int calc(int lim,int x,int y,vector<int> vct){
	int res=0;
	vector<int> pre;
	pre.push_back(vct[0]);
	for(int i=1;i<(int)vct.size();i++){
		pre.push_back(vct[i]+pre.back());
	}
	for(int i=0;i<(int)vct.size();i++){
		if(vct[i]+(i>=1?vct[i-1]:0ll)<=x+y&&pre[i]<=lim){
			res=max(res,i+1+((lim-pre[i])/(x+y))*2);
		}
	}
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i][1]=read(),a[i][2]=read(),a[i][0]=a[i][1]+a[i][2];
	sort(a+1,a+n+1);
	int x=a[1][1],y=a[1][2];
	vector<int> vct;
	for(int i=1;i<=n;i++)vct.push_back(a[i][1]);
	sort(vct.begin(),vct.end());
	int res=(m/(x+y))*2;
	res=max(res,calc(m,x,y,vct));
	cout<<res<<"\n";
	return 0;
}
//ulimit -s 998244353
//ulimit -v 998244353
