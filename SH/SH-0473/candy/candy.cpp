#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,ss,ds;int m;
const int LUOGU=909552;
pair<int,short> wxs[200010];__int128 wus[200010];int nm[200010];
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//froepen()
	//rp++
	//114514
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>ss>>ds;
		wxs[i]={ss,0};wxs[n+i]={ds+ss,1};
	}
	sort(wxs+1,wxs+n+n+1);
	int ans1=0,fans=0;int kk;
	for(int i=1;i<=2*n;i++){
		if(!wxs[i].second){
			wus[i]=wus[i-1]+wxs[i].first;
			nm[i]=nm[i-1]+1;
		}else{
			wus[i]=wus[i-1];
			nm[i]=nm[i-1];
		}//cout<<wus[i]<<" "<<nm[i]<<":\n";
	}
	for(int i=1;i<=2*n;i++){
		if(wxs[i].second){
			kk=wxs[i].first;break;
		}
	}//cout<<kk<<'\n';
	for(int i=1;i<=2*n;i++){
		if(!wxs[i].second){
			int u=upper_bound(wus+i,wus+2*n+1,(m%kk))-wus;
			fans=max(fans,(long long)(ans1+(m/kk)*2+(nm[u-1]-nm[i-1])));
			//cout<<ans1<<" "<<(m/kk)*2<<" "<<(nm[u-1]-nm[i-1])<<":"<<kk<<'\n';
			if(wxs[i].first<=m){
				m-=wxs[i].first;
				ans1++;
			}else break;
		}
	}cout<<max(fans,ans1+(m/kk)*2);
	return 0;
} 
/*
3 15
1 7
2 3
3 1
*/
