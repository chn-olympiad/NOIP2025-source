#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,ans; 
ll m;
const int N=1e6+10;
pair<double,int>x[N],sum[N],y[N];//性价比
priority_queue<pair<double,int>,vector<pair<double,int> >,greater<pair<double,int> > >pq;
ll t[N*2];
void debug(){
	while(!pq.empty()){
		cout<<pq.top().first<<' '<<pq.top().second<<'\n';
		pq.pop();	
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll xi,yi;
		cin>>xi>>yi;
		x[i].first=xi;
		x[i].second=i;
		y[i].first=yi;
		y[i].second=i;
		sum[i].first=double(xi+yi)/2;
		sum[i].second=i+n;
		pq.push(x[i]);
		pq.push(sum[i]);
	}
	
	//sort(x+1,x+1+n,cmp);
	//sort(y+1,y+1+n,cmp);
	//debug();
	//cout<<"OK";
	//return 0;
	while(m>0){
		double v=pq.top().first;
		ll num=pq.top().second;
		if(num>n){//两个
			if(m<int (v*2)){
				//cout<<"no2 "<<m<<'\n';
				while(pq.top().second>n){
					pq.pop();
				}
			}
			if(t[num-n]%2==0){
				
				ans+=2;
				m-=int(v*2);
			}else{
				pq.pop();
				
			}
			if(m==0){
				cout<<ans;
				return 0;
			}
			
		}else{
			if(m<int(v)){
				cout<<ans;
				return 0;
			}
			if(t[num]%2==0){
				
				ans++;
				m-=v;
				t[num]++;
				pq.pop();
				pq.push(y[num]);
			}else{
				ans++;
				m-=v;
				t[num]++;
				pq.pop();
				pq.push(x[num]);
			}
			if(m==0){
				cout<<ans;
				return 0;
			}
		}
		
		//cout<<ans<<' '<<m<<' '<<v<<' '<<t[num]<<'\n';
	}
	cout<<ans;
	return 0;
}
/*
3 15
 1 7
 2 3
 3 1
 */
/*
2 10
4 1
3 3
*/
