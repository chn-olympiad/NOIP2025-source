#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
long long n,m,ans=0,ans1=0,p,vis=-1,num;
struct edge{
	int a[4],vis=0;
}x[100010];
bool cmp(edge aa,edge bb){
	return aa.a[0]<bb.a[0];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a[0]>>x[i].a[1];
		x[i].a[2]=x[i].a[0]+x[i].a[1];
	}
	p=x[1].a[2];
	for(int i=2;i<=n;i++) if(x[i].a[2]<p) p=x[i].a[2];
	//1
	sort(x,x+n,cmp);
	for(int i=1;i<=n;i++) cout<<x[i].a[0]<<" ";
	cout<<endl;
	for(int i=2;i<=n;i++){
		if(x[i].a[0]+x[1].a[0]>=p){
			num=i;
			break;
		}
	}
	for(int i=1;i<n;i+=2){
		if(x[i].a[0]+x[i+1].a[0]<=p) ans+=2,m-=(x[i].a[0]+x[i+1].a[0]),vis=i;
	}
	if(vis>0) vis+=2;
	else vis=1;
	cout<<p<<" "<<ans<<" "<<m<<endl;
	//2
	ans1=(m/p)*2;//m/min(x[i][2])*2
	m-=(ans1/2)*p;//mÎªÓàÊı 
	ans+=ans1;
	cout<<p<<" "<<ans<<" "<<m<<" "<<endl;
	//3
	for(int i=vis;i<=n && m>=0;i++){//mÓàÊı-x[i][0] 
		m-=x[i].a[0],ans++;
		cout<<" "<<ans<<":"<<m<<endl;
	} 
	ans-=1;
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
