#include<bits/stdc++.h>

using namespace std;

#define int long long

const int N=2e5+10;

int n,m,ans1,ans2,sum,fd;
int a[N],b[N],c[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],c[i]=a[i]+b[i]; 
	sort(c+1,c+n+1);sum=c[1];
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i]<=(sum/2))m-=a[i],ans1++;
		if(a[i]>(sum/2)){fd=i;break;}
	}
	ans2=ans1-1;//²»Âò
	m+=a[fd-1];
	ans2+=((m/sum)*2);
	m-=a[fd-1]; 
	ans1+=((m/sum)*2);
	cout<<max(ans1,ans2)<<'\n';
	return 0;
} 
/*
2 10
4 1 
3 3

3 15 
1 7
2 3
3 1

6 
*/ 
