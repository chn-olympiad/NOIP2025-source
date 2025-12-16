#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	ll id,cc;
}temp[5009]; 
bool cmp(node a,node b){
	return a.cc>b.cc||(a.cc==b.cc&&a.id<b.id);
}
ll n,m;
ll c,t;
ll MMM=998244353;
ll arr[5009];
ll ss[1009];
ll dp[100];
ll ddans=0;
bool ffllaa[1009];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	ss[0]=1;
	for(int i=1;i<11;i++){
		ss[i]=ss[i-1]*2;
	}
	if(c<=5){
		while(t>0){
			t--;
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>arr[i];//shuru 
			for(int i=0;i<ss[n];i++){
				for(int j=1;j<=n;j++)temp[j].cc=2*arr[j];
				for(int j=1;j<=n;j++){
					temp[j].id=j;
					if((i/ss[j-1])%2==0){
						temp[j].cc=temp[j].cc/2;
					}
					ffllaa[j]=false;
				}
				for(int j=1;j<=m;j++){
					dp[j]=0;
				}
				for(int j=1;j<=m;j++){
					for(int k=1;k<=n;k++){
						if(j==1){
							if(arr[k]!=temp[k].cc)dp[j]=max(temp[k].cc,dp[j]);
						}
						else if(k!=1){
							if(arr[k]==temp[k].cc&&dp[j]<=dp[j-2]+2*temp[k].cc&&ffllaa[k]!=true){
								ffllaa[k]=true;
								dp[j]=max(dp[j-2]+2*temp[k].cc,dp[j]);
							}
							else if(dp[j]<=dp[j-2]+2*temp[k].cc&&ffllaa[k]!=true){
								ffllaa[k]=true;
								dp[j]=max(dp[j-1]+temp[k].cc,dp[j]);
							}
						}
					}
				}
				sort(temp+1,temp+n+1,cmp);
				ll ans=0;
				ll pp=m;
				for(int j=1;j<=n;j++){
					if(arr[j]==temp[j].cc&&pp>=2){
						ans=2*temp[j].cc+ans;
						pp=pp-2;
					}
					else if(arr[j]!=temp[j].cc&&pp>=1){
						ans=temp[j].cc+ans;
						pp=pp-1;
					}
				}
				if(ans==dp[m])ddans++;
			}
			cout<<ddans<<endl;
		}
		return 0;
	}
	while(t>0){
		t--;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>arr[i];//shuru 
		for(int i=1;i<=n;i++)ss[i]=(ss[i-1]*2)%MMM;
		cout<<ss[n];
	}
	
//	else if()
//	while(t>0){
//		t--;
//		cin>>n>>m;
//		for(int i=1;i<=n;i++){
//			cin>>
//		}
//	}
	return 0;
} 
