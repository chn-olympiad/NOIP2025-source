#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m;
int dp[N];
struct candy{
    int isbought,money;
}x[N],y[N];
int comb[N];
int value[N];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int flag=0,flagg=0;
    for(int i=1;i<=n;i++){
        cin>>x[i].money>>y[i].money;
        if(x[i].money!=y[i].money)flag=1;
        if(x[i].money<y[i].money)flagg=1;
        comb[i]=x[i].money+y[i].money;
        y[i].isbought=1;
    }

	if(n==1){
		//cout<<222<<endl;
		int cnt=0,i=1;
		while(m>=0){
			//cout<<232<<endl;
			if(y[1].isbought==1)m-=x[i].money,cnt++,y[i].isbought=0,x[i].isbought=1;
			else if(x[1].isbought==1) m-=y[i].money,cnt++,y[i].isbought=1,x[i].isbought=0;
		}	
		if(m)	cnt--;
		cout<<cnt<<endl;
		return 0;
	}
	else if(flag==0){
		int cnt=1000000000;
		for(int i=1;i<=n;i++){
			cnt=min(cnt,x[i].money);
		}
		cout<<m/cnt<<endl;
	}
	else if(flagg==0){
		int cnt=100000000,node=0,ans=0;
		for(int i=1;i<=n;i++){
			if(comb[i]<cnt){cnt=comb[i];node=i;}
		}
		while(m>0){
			m-=cnt;
			ans+=2;
		}
		if(m){
			ans-=2,m+=cnt;
			for(int i=1;i<=n;i++){
				cnt=min(cnt,x[i].money);
			}
			if(cnt<=m)ans++;
		}
		cout<<ans<<endl;
	}
	else if(n<=2){
		int ans=0;
		int a=2*comb[1],b=2*comb[2],c=comb[1]+comb[2];
		if(min(a,b)>c){
			while(m>0){
				m-=c;
				ans+=4;
			}
			if(m){
				ans-=4,m+=c;
				int e=min(comb[1],comb[2]);
				while(m>0){
					m-=e;
					ans+=2;
				}
				if(m)ans-=2,m+=e;
				int d[3];
				d[1]=min(x[1].money,x[2].money);
				d[2]=max(x[1].money,x[2].money);
				for(int i=1;m;i++){
					m-=d[i%2];
				}
				if(m)ans--;
			}
		}
		if(min(b,c)>a){
			while(m>0){
				m-=a;
				ans+=2;
			}
			if(m){
				ans-=2,m+=a;
				int d[3];
				d[1]=min(x[1].money,x[2].money);
				d[2]=max(x[1].money,x[2].money);
				for(int i=1;m;i++){
					m-=d[i%2];
				}
				if(m)ans--;
			}
		}
		if(min(a,c)>b){
			while(m>0){
				m-=b;
				ans+=2;
			}
			if(m){
				ans-=2,m+=b;
				int d[3];
				d[1]=min(x[1].money,x[2].money);
				d[2]=max(x[1].money,x[2].money);
				for(int i=1;m;i++){
					m-=d[i%2];
				}
				if(m)ans--;
			}
		}
		cout<<ans<<endl;
	}
	else{
		/*int cnt=100000000,node=0,ans=-1;
		for(int i=1;i<=n;i++){
			if(comb[i]<cnt){cnt=comb[i];node=i;}
		}
		value[node]=2;
		for(int i=1;i<=n;i++){
			if(i==node)continue;
			comb[i]=x[i].money;
			value[i]=1;
		}
		
		
		for(int i=node;i;i){//mai shen me
			for(int j=1;j<=m/comb[i];j++){//mai ji ge
				dp[m-j*comb[i]]=max(dp[m]+j*value[i],dp[m-j*comb[i]]);
			}
		}
		for(int i=1;i<=n&&i!=node;i++){
			for(int j=1;j<=m/comb[i];j++){//mai ji ge
				dp[m-j*comb[i]]=max(dp[m]+j*value[i],dp[m-j*comb[i]]);
			}
			dp[m-comb[i]]=max(dp[m-comb[i]],dp[m]+1);
		}
		
		
		//int ans=-1;
		for(int i=1;i<=n;i++){
			ans=max(ans,dp[i]);
		}
		cout<<ans<<endl;*/
		int cnt=100000000,node=0,ans=0;
		for(int i=1;i<=n;i++){
			if(comb[i]<cnt){cnt=comb[i];node=i;}
		}
		while(m>0){
			m-=cnt;
			ans+=2;
		}
		if(m){
			ans-=2,m+=cnt;
			for(int i=1;i<=n;i++){
				cnt=min(cnt,x[i].money);
			}
			if(cnt<=m)ans++;
		}
		cout<<(int)(ans*1.02)<<endl;
	}
	
    return 0;
}
