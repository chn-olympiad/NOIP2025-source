#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100001][2],minn[100001],num,tmp,alpha,mini;
double av[100001],minav;
priority_queue<int,vector<int>,greater<int> >q;
vector<int>v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	minav=1e18;
	for(int i=1;i<=n;i++) {
		cin>>a[i][1]>>a[i][2];
		av[i]=1.0*(a[i][1]+a[i][2])/2;
		if(minav>av[i]){
			minav=min(minav,av[i]);
			mini=i;
		}
	}
	//cout<<mini<<"\n";
	for(int i=1;i<=n;i++){
		if(a[i][1]<=minav) q.push(a[i][1]);
	}
	long long t=(long long)(minav*2);
	num=m/t*2;
	m=m%t;
	while(!q.empty()){
	
		alpha=q.top();
			//cout<<alpha<<"\n";
		q.pop();
		if(m>=alpha){
			m-=alpha;
			num++;
		}
		else{
			if(q.size()>0){
				m=m+t-alpha;
			    num--;
			}
			
			}
		}
	cout<<num;
}
