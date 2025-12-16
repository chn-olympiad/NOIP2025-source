#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll N=5e3+8,MOD=998244353;
ll c,t,n,m,a[N],st[N],k,ans=0;

bool cmp(ll a ,ll b)
{
	return a>b;
}

int nxt(int p,int num)
{
	for(int i=p+1;i<=n;i++)
	{
		if(st[i]==num) return i;
	}
	return n+1;
}
int bstdfs(int rest,int mx2,int mx1,int fmx1,int rec){
	if(rest==0) return rec;
	if(rest==1) {return rec+a[mx1];}
	if(a[mx1]+a[fmx1]>=a[mx2]) {return bstdfs(rest-1,mx2,fmx1,nxt(fmx1,1),rec+a[mx1]);}
	else {return bstdfs(rest-2,nxt(mx2,2),mx1,fmx1,rec+a[mx2]);}
}
int rdfs(int rest,int mx2,int mx1,int rec){
	if(rest==0) return rec;
	if(rest==1) {/*cout<<a[mx1]<<endl;*/return rec+a[mx1];}
	if(a[mx1]*2>
	a[mx2]) {/*cout<<a[mx1]<<endl;*/return rdfs(rest-1,mx2,nxt(mx1,1),rec+a[mx1]);}
	else {/*cout<<a[mx2]<<endl;*/return rdfs(rest-2,nxt(mx2,2),mx1,rec+a[mx2]);}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);cout.tie(0);
	
	
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		
		
		for(int i=0;i<=(1<<n)-1;i++)
		{
			//cout<<i<<endl;
			
			k=i;
			for(int j=1;j<=n;j++)
			{
				st[j]=k%2+1;
				k/=2;
			}
			
			//for(int i=1;i<=n;i++) cout<<st[i]<<" ";
			//cout<<endl;
			
			//cout<<bstdfs(m,nxt(0,2),nxt(0,1),nxt(nxt(0,1),1),0)<<endl;
			//cout<<rdfs(m,nxt(0,2),nxt(0,1),0)<<endl<<endl;
			ans=(ans+(bstdfs(m,nxt(0,2),nxt(0,1),nxt(nxt(0,1),1),0)==rdfs(m,nxt(0,2),nxt(0,1),0)))%MOD;
		}
		
		
		cout<<ans<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
