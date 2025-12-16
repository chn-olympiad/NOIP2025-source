#include<bits/stdc++.h>

using namespace std;

#define file(r) freopen(r".in","r",stdin);freopen(r".out","w",stdout);
#define for(s,e,i) for(int i=s;i<e;i++)
#define dfor(s,e,i) for(int i=s;i>e;i--)
#define int long long
//给我写快点
//!noip@Nov29,2025:dream
//9:13 AC T1!!!!

int x[100005];
int y[100005];
int t[100005];

bool cmp(int a1,int a2){
	return x[a1]<=x[a2];
}

signed main(){

	file("candy");

	int n,m;
	cin>>n>>m;
	
	int mi=LLONG_MAX;
	int mi2=LLONG_MAX;
	int mid=-1;
	
	for(0,n,i){
		cin>>x[i]>>y[i];
		
		if(max(x[i],y[i])<mi){
			mi=max(x[i],y[i]);
			mi2=x[i]+y[i];
			mid=i;
		}
		
		t[i]=i;
	}
	
	sort(t,t+n,cmp);

	int p=0;
	
	int ans=0;
	
	while(x[t[p]]<=mi&&p<n){
		if(m<x[t[p]])break;
		if(t[p]==mid){
			p++;
			continue;
		}
		m-=x[t[p]];
		ans++;
		p++;
	}
	
	int l=m/mi2;
	
	//cout<<mi2<<";"<<l<<endl;
	
	m-=l*mi2;
	ans+=l*2+(m>=x[mid]);
	
	cout<<ans;

	return 0;
}

