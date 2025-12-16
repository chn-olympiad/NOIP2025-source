#include<bits/stdc++.h>
using namespace std;
long long n,m,aw,ans,acs;
map<int,int> mp1,mp2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y; cin>>x>>y;
		if(mp1[x]){
			mp1[x]=min(mp1[x],y);
		} else {
			mp1[x]=y;
		}
		mp2[y]=x;
	}
	int flag=0;
	for(auto it:mp1){
		if(!flag){
			flag++;
			aw=it.first;
			continue;
		}
		if(aw+mp1[aw]<it.first+it.second){
			while(1){
				if(m<aw){
					cout<<ans<<endl;
					return 0;
				}
				ans++;
				m-=aw;
				if(acs==0){
					acs++;
				aw=mp1[aw];
				} else {
					acs=0;
					aw=mp2[aw];
				}
			}
		} else {
			ans++;
			m-=aw;
		}
		aw=it.first;
	}
	if(m>aw){
		while(1){
			if(m<aw){
				cout<<ans<<endl;
				return 0;
			}
			ans++;
			m-=aw;
			if(acs==0){
				acs++;
				aw=mp1[aw];
			} else {
				acs=0;
				aw=mp2[aw];
			}
		}
	}
	return 0;
}