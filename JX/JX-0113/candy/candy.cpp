#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6;
struct candy{
	ll x,y,big;
	ll all;
	int p=0;
	int now;
	candy(int a,int b){
		x=now=a;y=b;big=max(x,y);all=a+b;
	}
	int step(){
		p++;
		if(p%2==0)now=y;
		else now=x;
		return now;
	}
	

};
bool cmp(candy x,candy y){
	if(x.all<y.all)return true;
	else return false;
}
bool ccmp(int x,int y){
	if(x<y)return true;
	return false;
}
ll n,m;
int f[N],small;
vector<candy>Q;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	
	
	memset(f,0,sizeof(f));
	int pp=0;
	ll x,y,cnt=0;
	for(int i=0;i<n;i++){
		cin>>x>>y;
		Q.push_back(candy(x,y));
		f[i]=x;
	}
	sort(Q.begin(),Q.end(),cmp);
	small=Q[0].big;
	candy s=Q[0];
	sort(f,f+n,ccmp);
	while(true){
		if(f[pp]>=small || m%s.all<f[pp]){
			while(true){
				
				if(s.step()<=m){
					m-=s.now;
					cnt++;
				}
				else break;
			}
			break;
		}
		else{
			
			if(m>=f[pp]){
				m-=f[pp];
				cnt++;
				pp++;
			}
			else break;	
		}
		
	}

	cout<<cnt;



	return 0;
}