#include<bits/stdc++.h>//0pts
using namespace std;
#define int long long
int n,m,t,f[8007],fp[8007],dr[8007],ansp[8007];
struct rose
{
	int k,ru,p,d=0;
} ;
bool cmp(rose x12,rose y12)
{
	if(x12.d!=y12.d)	return x12.d>y12.d;
	else	return x12.ru>y12.ru;
}
rose a[8006];
int findd(rose r)
{
	if(r.k==0)	return 0;
	if(dr[r.k]!=0)	return dr[r.k];
	int cnt=findd(a[r.p])+1;
	dr[r.k]=cnt;
	return cnt;
}

//queue<rose> q[8006];
int ans=0;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	a[0].p=-1;
	while(t--)
	{
		ans=0;
		memset(f,0,sizeof(f));
		memset(fp,-1,sizeof(fp));
		memset(ansp,0,sizeof(ansp));
		scanf("%lld%lld",&n,&m);
		for(int i=0;i<=n;i++)	a[i].ru=0,a[i].k=i;
		for(int i=2;i<=n;i++){
			scanf("%lld",&a[i].p);
			a[a[i].p].ru++;
		}
		a[1].p=0;
		
		for(int i=1;i<=n;i++)	a[i].d=findd(a[i]);
		sort(a+1,a+n+1,cmp);
		
		//cout<<endl;
		/*
		for(int i=1;i<=n;i++){
			q[a[i].p].push(a[i]);
		}*/
		
		for(int i=1;i<=n;i++)
		{
//															cout<<a[i].k<<"/fp[p]="<<fp[a[i].p];
			if(a[i].ru!=0&&fp[a[i].p]!=-1)
			{
				f[a[i].k]=max(fp[a[i].p]+1,ansp[a[i].k]+1);
				if(f[a[i].k]!=ansp[a[i].k]+1)	ans+=ansp[a[i].k];
				fp[a[i].p]=f[a[i].k];
				
				ansp[a[i].p] = max(ansp[a[i].p],f[a[i].k]) ;
			}
			else if(a[i].ru!=0){
				f[a[i].k]=fp[a[i].k]+1;
				//ans+=f[a[i].k]+1;
				if(fp[a[i].p]==-1)	fp[a[i].p]++;
				fp[a[i].p]+=f[a[i].k];
				
				ansp[a[i].p] = max(ansp[a[i].p],f[a[i].k]) ;
			}
			else{
				f[a[i].k]=fp[a[i].p]+1;
				f[a[i].p]++;
				fp[a[i].p]=f[a[i].k];
				//if(f[a[i].k]==0)	ans++;
				
				ansp[a[i].p] = max(ansp[a[i].p],f[a[i].k]) ;
			}
//															cout<<",,,"<<f[a[i].k]<<endl;
		}
		//			for(int i=1;i<=n;i++)	cout<<a[i].k<<"/"<<f[a[i].k]<<"   ,";
		for(int i=1;i<=n;i++)	ans+=ansp[i]+1;
		printf("%lld\n",ans);
	}
	return 0;
}
/*

zhale  RP++

*/ 


/*

			if(fp[a[i].p]!=-1 && a[i].ru==0){
				f[a[i].k]=fp[a[i].p]+1;
				f[a[i].p]++;
				fp[a[i].p]=f[a[i].k];
			}
			else if(a[i].ru==0){
				f[a[i].k]=0;
				f[a[i].p]++;
				fp[a[i].p]=0;
				ans++;
			}
			else{
				ans+=f[a[i].k]+1;
				f[a[i].p]+=f[a[i].k];
				
				*/
