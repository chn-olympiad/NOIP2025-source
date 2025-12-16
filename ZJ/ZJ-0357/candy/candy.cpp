#include<bits/stdc++.h>
#define int long long
#define fr(s) freopen(s".in","r",stdin)
#define fw(s) freopen(s".out","w",stdout)
#define ff(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout)
using namespace std;
const int N=1e5+10;
int n,m,cnt;
int a[N],b[N];
int c[N];
priority_queue<int,vector<int>,greater<int> > q1,q2;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ff("candy");
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		q1.push(a[i]);
		q2.push(c[i]);
	}
	int y;
	y=q2.top();
	while(m>0){
		if(!q1.empty()){
			int x=q1.top();
			if(x*2<=y){
				if(m>=x){
					m-=x;
					cnt+=1;
					q1.pop();
				}
				else break;
			}
			else {
				if(m>=y){
					m-=y;
					cnt+=2;
				}
				else break;
			}
		}
		else {
			if(m>=y){
				m-=y;
				cnt+=2;
			}
			else break;
		}
	}
	while(m>0){
		if(!q1.empty()){
			int x=q1.top();
			if(m>=x){
				cnt++;
				m-=x;
				q1.pop();
			}
			else break;
		}
		
	}
	cout<<cnt;
	return 0;
}
