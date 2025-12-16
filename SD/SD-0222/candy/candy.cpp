#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=100000+10; 

	int n,m;
	int x[MAXN],y[MAXN];

vector<int>vec;
priority_queue<int>q,lq;
bool cmp(int a,int b){return a<b;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	bool flgA=true;
	bool flgB=true;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])flgA=false;
		if(x[i]<y[i])flgB=false;
	}

	for(int i=1;i<=n;i++){
		vec.push_back(x[i]+y[i]);
		q.push(-x[i]);
	}
	sort(vec.begin(),vec.end(),cmp);
	
	int mn=vec[0];
	int ans=(m/mn)*2,sum=m%mn;
	while(sum>=(-q.top())){
		sum-=(-q.top());q.pop();
		ans++;
	}
		
	int cnt=1;
	int sm=0;int jj=ans;
	int tongji=-1;
	bool flg=true;
	while(1){
		if(cnt>1)flg=false;
		jj-=2;
		while(sm+(-q.top())<=mn*cnt+sum){
			sm+=(-q.top());q.pop();
			jj++;
//			cout<<sm<<" "<<jj<<endl;
		}
		cnt++;
		tongji=max(tongji,jj);
		if(jj<=ans){
			break;	
		}
	}
	if(!flg)cout<<tongji;
	else cout<<ans;
	return 0;
}
