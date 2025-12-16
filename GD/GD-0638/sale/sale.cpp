#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int M=998244353;
int op,G,n,a[5010],d[5010][2];
ll m,ans;
bool v[5010];
int read(){
	
	char x=getchar();
	int s=0,f=1;
	while(x!='-'&&(x<'0'||x>'9')) x=getchar();
	if(x=='-') { f=-1; x=getchar();}
	while(x>='0'&&x<='9') {	s=s*10+x-'0'; x=getchar(); }
	return s*f;
	
}

bool px(int a,int b){
	return a>b;
}

ll pw(int k){
	if(k==0) return 1;
	ll s=2,kk=1;
	while((kk<<1)<=k){
		kk=kk<<1;
		s=s*s%M;
	}
	return s*pw(k-kk)%M;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>G;
	while(G--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		sort(a+1,a+n+1,px);
		if(m==2*n-1){
			cout<<pw(n)<<"\n"; 
			continue;
		}
		else if(m==2*n-2){
			cout<<pw(n-1)<<"\n";
			continue;
		}
		else if(m==1){
			cout<<pw(n-1)<<"\n";
			continue;
		}
		else if(m==2){
			if(n<3){
				cout<<pw(n)<<"\n";
				continue;
			}
			if(a[1]>a[2]+a[3]){
				cout<<3*pw(n-2)%M<<"\n";
				continue;
			}
			else{
				for(int i=2;i<=n&&a[i]*2>=a[1];i++)
				{
					int k=i+1;
					while(k<n&&a[k+1]+a[i]>=a[1]) ++k;
					ans=(ans+((pw(i-1) * (2*pw(k-i)-1)%M) * pw(n-k)%M) )%M;
				}
				cout<<ans<<"\n";
				continue;
			}
		}
		for(int i=1;i<=n;++i)
		{
			int j=i;
			while(j<n&&2*a[j+1]>=a[i]) ++j;
			d[i][0]=j;
			int k=j;
			while(k<n&&a[j]+a[k+1]>=a[i]) ++k;
			d[i][1]=k;
			v[i]=0; 
		}
		
		/*
		
		for(int i=(m+1)/2;i<=n&&i<=m;i++)
		{
			int ss=0,r=i,cnt=0;
			for(int j=1;j<=i;j++)
			{
				if(d[j][0]==i){
					;
				}
				else if(d[j][0]==d[j][1]){
					ans=(ans*2)%M;
				}
				else{
					r=max(r,d[j][1]);
					;
				}
			}
			ans=(ans+(pw()+))%M;
		}
		*/
		
		cout<<pw(n)<<"\n";
	}
	
	return 0;
}
/*
完蛋了只剩下几分钟；
脑子好乱好乱 _(:> - <:)_ 
想清了过一会又糊了 

				谢谢你们，爱我的，我爱的,
				Ring,Sundaygod,Y,dot,puding,S,LC,selfstudy…
				and me. 

感谢我6年以来属于OI的戏份，再见 
*/
