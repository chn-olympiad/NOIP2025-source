#include<bits/stdc++.h>
using namespace std;
int n,x,y,ji[100010],ou;
long long m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>ji[i]>>y;
		if(ou!=0)ou=min(ou,ji[i]+y);
		else ou=ji[i]+y;
	}
	sort(ji,ji+n);
	if(ou<=ji[0]+ji[1]){
		ans=m/ou*2+m%ou/ji[0];
	}
	else{
		for(int i=0;i<n;i++){
			if(2*i+1<n){
				if(ou<=ji[2*i]+ji[2*i+1]){
					//cout<<"no egg"<<endl;
					ans+=m/ou*2+m%ou/ji[2*i];
					//cout<<m<<' '<<ou<<' '<<ji[2*i]<<' '<<ji[2*i+1]<<endl;
					break;
				}
				//cout<<"You have ";
				//cout<<ji[2*i]<<' '<<ji[2*i+1]<<endl;
				ans=ans+2;
				m-=ji[2*i]+ji[2*i+1];
			}
			else{
				//cout<<"no egg"<<ans<<endl;
				ans+=m/ou*2+m%ou/ji[2*i];
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}
