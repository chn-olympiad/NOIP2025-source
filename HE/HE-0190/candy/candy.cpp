#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int n,b;
long long m,ans;
struct price{int p,s;}p[2*maxn];

bool cmp(price a,price b){
	return a.p<b.p;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=100000;
	
	for(int i=1;i<=n;i++) 
	{int u,v;
	cin>>u>>v;
	p[i].p=u;p[i].s=0;
	p[i+n].p=u+v; p[i+n].s=1; 
	minn=min((p[i+n].p)/2,minn);}
	
	sort(p+1,p+2*n+1,cmp);
	long long v=0;
	
	for(int i=1;i<=2*n;i++)
	{
		if(v==m) break;
		
		if(p[i].s==0&&p[i].p<minn)
			if(v+p[i].p<=m)
			{ans++;
			v+=p[i].p;
			p[i].s=2;}
			
		else if(p[i].s==1&&v+p[i].p<=m){
			while(v+p[i].p<=m)
			{ans+=2;
			v+=p[i].p;}
			
			if(v<m)
				{for(int j=1;j<i;j++)
					{
					if(p[j].s==2) continue;
					if(p[j].p+v<=m) 
						{v+=p[j].p;
						p[j].s=2;
						ans++;}
					}
				}
			break;
		}
	}
	cout<<ans;
	return 0;
} 
