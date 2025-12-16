#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int ans=0;
int mcandy=LLONG_MAX;
int cnt=0;
struct CAN{
	int x,y;
}candy[100005];
vector<int> candy1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		candy[i]={x,y};
		candy1.push_back(x);
		if(mcandy>x+y){
			mcandy=x+y;
			cnt=i;
		}
	}
	sort(candy1.begin(),candy1.end());
	for(int i=0;i<candy1.size();){
		if(candy1.size()-i>=2){
			if(candy1[i]+candy1[i+1]<=mcandy and m>=candy1[i]+candy1[i+1]){
				m-=(candy1[i]+candy1[i+1]);
				ans+=2;
				i+=2;
			}
			else if(m%mcandy>=candy1[i] and m>=candy1[i]){
				m-=candy1[i];
				ans+=1;
				i+=1;
				break;
			}else break;
		}
		else if(candy1.size()-i==1){
			if(m%mcandy>=candy1[i] and m>=candy1[i]){
				m-=candy1[i];
				ans+=1;
				i+=1;
				break;
			}else break;
		}else break;
	}
	ans+=(m/mcandy)*2;
	m%=mcandy;
	cout<<ans;
	return 0;
}
