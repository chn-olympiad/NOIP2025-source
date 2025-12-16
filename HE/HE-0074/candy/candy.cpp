#include<bits/stdc++.h>
#define int long long
using namespace std;
bool _0;
const int N=1e5+5;
const int inf=1e18;
int n,m;
int x[N],y[N],sum[N],id;
struct node{
	int a,b,c;
	bool operator <(const node &G)const{
		if(c==G.c) return a==G.a?b>G.b:a>G.a;
		else return c<G.c;
	}
}d[N];
void xpigeon(){
	cin>>n>>m;
	priority_queue<int,vector<int>,greater<int>> q;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
		d[i]={x[i],y[i],sum[i]};
	}
	sort(d+1,d+n+1);
	for(int i=2;i<=n;i++){
		q.push(d[i].a);
	}
	// cout<<d[1].a<<" "<<d[4].a<<'\n';
	int mn=d[1].c;
	int cnt=m/mn;
	int rest=m%mn;
	int ans=cnt*2;
	// cout<<cnt<<" "<<rest<<'\n';
	while(q.size() && rest>=q.top()){
		ans++;
		int val=q.top();
		q.pop();
		rest-=val;
	}
	int tmp=ans;


	int opt=0;
	while(q.size()){
		int val=q.top();
		q.pop();
		if(rest>=val){
			rest-=val;
			ans++;
		}else{
			if(opt==0){
				if(cnt){
					ans--;
					cnt--;
					rest+=d[1].b;
					opt^=1;
				}
			}else{
				ans--;
				rest+=d[1].a;
				opt^=1;
			}
			if(rest>=val){
				rest-=val;
				ans++;
			}else{
				if(opt==0){
					if(cnt){
						ans--;
						cnt--;
						rest+=d[1].b;
						opt^=1;
					}
				}else{
					ans--;
					rest+=d[1].a;
					opt^=1;
				}
				if(rest>=val){
					rest-=val;
					ans++;
				}else{
					break;
				}
			}
		}
		tmp=max(tmp,ans);
	}
	cout<<max(tmp,ans)<<'\n';
}
bool _1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	xpigeon();
	// cerr<<"时间 "<<abs(clock()*1000.0/CLOCKS_PER_SEC)<<"ms"<<'\n';
	// cerr<<"空间 "<<abs((&_1-&_0)*1.0/1024/1024)<<"MB"<<'\n';
	return 0;
}
/*
2 10
4 1
3 3 

3 15
1 7
2 3
3 1
*/
