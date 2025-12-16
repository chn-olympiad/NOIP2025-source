#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans=0;
int x[100010],y[100010];
signed main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
        cin>>n>>m;
        int minn=0;
        int sx[100010];
        int xy[100010];
        for(int i=1;i<=n;i++){
		    cin>>x[i]>>y[i];
		    xy[i]=x[i]+y[i];
		}
		sort(xy+1,xy+n+1);minn=xy[1];
		sort(x+1,x+n+1);
		for(int k=1;k<=n;k++){
			sx[k]=x[k]+sx[k-1];
			}
			//for(int k=1;k<=n;k++){
				//cout<<sx[k];
				//}
		int cnt[100010],yv=0,maxf=0;
		if(m<minn){
			int t1=1;
		    while(m>=sx[t1]){
				ans++;
				t1++;
				}
				cout<<ans<<endl;
		}
		if(m>minn){
		maxf=m/minn;
			for(int f=0;f<=maxf;f++){
				int tx=0;yv=m-f*minn;//cout<<yv<<endl;
					for(int t2=1;yv>=sx[t2]&&t2<=n;t2++){
					tx++;
					}
					cnt[f+1]=f*2+tx;//cout<<tx<<endl;
			     }
			     sort(cnt+1,cnt+maxf+2);
			          ans=cnt[maxf+1];
				cout<<ans<<endl;
				}
return 0;
}
	
