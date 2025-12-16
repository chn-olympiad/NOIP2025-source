#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,candy[100005][3],sum[100005],del[100005],ans=0,pre[100005],np=0,vis[100005],vp=0,ate[100005]={0};
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minsum=10000000000,mindel=10000000000,maxi=1;
    for(int i=1;i<=n;i++){
        cin>>candy[i][1]>>candy[i][2];
        sum[i]=candy[i][1]+candy[i][2];
        del[i]=candy[i][1]-candy[i][2];
        if(sum[i]<minsum){
            minsum=sum[i];
            mindel=del[i];
            maxi=i;
        }
        if(sum[i]==minsum&&del[i]<mindel){
            minsum=sum[i];
            mindel=del[i];
            maxi=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(candy[i][1]*2<minsum&&i!=maxi){
        	ate[i]=1;
            np++;
            pre[np]=candy[i][1];
            vp++;
            vis[vp]=candy[i][2];
        }
    }
    sort(pre+1,pre+1+np);
    for(int i=1;i<=np;i++){
    	if(m>=pre[i]){
            ans++;
            m-=pre[i];
		}
	}
    int c1=candy[maxi][1],c2=candy[maxi][2];
    int r=m/(c1+c2);
    ans+=r*2;
    m-=r*(c1+c2);
    vp++;
    vis[vp]=c1;
    ate[maxi]=1;
    for(int i=1;i<=n;i++){
    	if(!ate[i]){
    		vp++;
    		vis[vp]=candy[i][1];
		}
	}
    sort(vis+1,vis+1+vp);
    for(int i=1;i<=vp;i++){
    	if(m>=vis[i]){
            ans++;
            m-=vis[i];
		}
	}
    cout<<ans;

    return 0;
}

