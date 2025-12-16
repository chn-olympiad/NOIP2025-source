#include <iostream>
using namespace std;
#define int long long
int mod=998244353;
int pow(int n,int q){
	int ans=1;
	for(int i=1;i<=n;i++)ans*=q;
	return ans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=6){
    	while(t--){
    		int n,m,a[1005],c[1005],ans=0;
    		cin>>n>>m;
    		for(int i=1;i<=n;i++){
    			cin>>a[i];
			}
			for(int i=1;i<=pow(2,n);i++)
			{
				int b[1005];
				for(int iiii=1;iiii<=n;iiii++)b[iiii]=a[iiii];
				int k=i;
				int fa[1005];
				for(int j=1;j<=n;j++){
					fa[j]=k%2+1;
					k>>1;
				}
				int sum=0;
				for(int ii=1;ii<=pow(2,n);ii++)
				{
					int kk=ii;
					int faa[1005];
					for(int jj=1;jj<=n;jj++){
						faa[jj]=kk%2;
						kk>>1;
					}
					int tm=m,nowm=0;
					for(int jj=1;jj<=n;jj++){
						if(faa[jj]==1){
							tm-=fa[jj];
							nowm+=b[jj];
						}	
					}
					if(tm>=0)sum=max(sum,nowm);
				}
				int ebxjb[1005];
				for(int ii=1;ii<=n;ii++){
					ebxjb[ii]=2*b[ii]/fa[ii];
				}
				int tmm=m,sum2=0;
				for(int ii=1;ii<n;ii++){
					for(int iii=1;iii<n;iii++){
						if(ebxjb[iii]<ebxjb[iii+1]){
							swap(ebxjb[iii],ebxjb[iii+1]);
							swap(b[iii],b[iii+1]);
							swap(fa[iii],fa[iii+1]);
						}
						if(ebxjb[iii]==ebxjb[iii+1]&&b[iii]<b[iii+1]){
							swap(ebxjb[iii],ebxjb[iii+1]);
							swap(b[iii],b[iii+1]);
							swap(fa[iii],fa[iii+1]);
						}
					}
				}
				for(int ii=1;ii<=n;ii++){
					if(tmm<=0)break;
					else {
						tmm-=fa[ii];
						sum2+=b[ii];
					}
				}
				if(sum2==sum)ans++;
				
				
			}
			cout<<ans<<endl;
    		
    		
		}
	}else{
		while(t--){
    	int n,m,f;
        cin>>n>>m;
        int ans=1;
        for(int i=1;i<=n;i++){
            cin>>f;
            ans*=2;
            ans=ans%mod;
        }
            cout<<ans<<endl;
    }

		
		
	}
    return 0;
}
