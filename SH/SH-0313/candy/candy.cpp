#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
ll cnt;
int dp[100000000];
int dat[100005];
int ind;
bool flag;
struct Candy{
	int x,y;
}c[100005];
bool cmp1(const Candy a,const Candy b){
	return a.x+a.y<b.x+b.y||(a.x+a.y==b.x+b.y&&a.x<b.x);
}
bool cmp2(const Candy a,const Candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+n+1,cmp1);
	sort(c+2,c+n+1,cmp2);
	ll minsum_x=c[1].x;
	ll minsum_y=c[1].y;
	ll minsum=minsum_x+minsum_y;
	for(int i=2;i<=n;i++){
		if((c[i].x<minsum_x&&c[i].x<minsum_y)&&m>=c[i].x){
			cnt++;
			m-=c[i].x;
		}else if(c[i].x>=min(minsum_x,minsum_y)&&c[i].x<=max(minsum_x,minsum_y)){
			if(m>=minsum_x&&flag==0&&minsum_x<minsum_y){
				flag=1;
				cnt++;
				m-=minsum_x;
			}
			dat[++ind]=c[i].x;
			
		}else if(c[i].x>minsum){
			break;
		}
	}

	ll maxnum=m/minsum;
	for(int i=1;i<=maxnum;i++){
		dat[++ind]=minsum;
	}
	int p=ind-maxnum+1;
	dat[++ind]=minsum_x;
	int indx=ind;
	dat[++ind]=minsum_y;
	int indy=ind;
	int now=0;
	for(int i=1;i<=ind-2;i++){
		for(int j=m;j>=dat[i];j--){
			int v=(i>=p)?2:1;
			dp[j]=max(dp[j],dp[j-dat[i]]+v);
		}
	}
	if(flag){
		for(int j=m;j>=dat[indy];j--){
			int v=1;
			dp[j]=max(dp[j],dp[j-dat[indy]]+v);
		}
	}else{
		for(int j=m;j>=dat[indx];j--){
			int v=1;
			dp[j]=max(dp[j],dp[j-dat[indx]]+v);
		}
	}
	cout<<cnt+dp[m];
	return 0;
}
