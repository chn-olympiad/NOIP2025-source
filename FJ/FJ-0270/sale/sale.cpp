#include<bits/stdc++.h>
using namespace std;
#define int long long
int f[100005];
struct node{
	int a,v;
}b[100005];
bool cmp(node a,node b){
	return a.a>b.a;
}
main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
	int n,m,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>b[i].a;
	}
	for(int w=0;w<1<<n;w++){
		for(int i=1;i<=n;i++){
			if(w>>(i-1)&1)b[i].v=1;
			else b[i].v=2;
		}
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=b[i].v;j--){
				f[j]=max(f[j],f[j-b[i].v]+b[i].a);
			}
		for(int i=1;i<=n;i++){
			if(b[i].v==1)b[i].a*=2;
		}
		sort(b+1,b+1+n,cmp);
		int ans=0,vall=m;
		for(int i=1;i<=n;i++){
			vall-=b[i].v;
			if(vall>=0){
				if(b[i].v==1)ans+=b[i].a/2;
				else ans+=b[i].a;
			}
			else if(vall==0){
				if(b[i].v==1)ans+=b[i].a/2;
				break;
			}
			else {
				vall+=b[i].v;
			}
		}
		for(int i=1;i<=n;i++){
			if(b[i].v==1)b[i].a/=2;
		}
		if(ans==f[m])cnt++;	
	}
	cout<<cnt<<endl;
	}
}
