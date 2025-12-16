#include<bits/stdc++.h>
using namespace std;
const int N=1e5+100;
int n;
long long m;
long long cnt;
int x[N],y[N],flag[N];

priority_queue< pair<pair<int,int>,int>, vector< pair<pair<int,int>,int> >, greater< pair<pair<int,int>,int> > > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		q.push({{x[i],x[i]+y[i]},i});
	}
	while(true){
		auto p=q.top();
		q.pop();
		int v=p.first.first,id=p.second,k=p.first.second;
		m-=v;
		if(m<0)break;
		cnt++;
		if(flag[id]==0){
			q.push({{y[id],k},id});
			flag[id]=1;
		}else{
			q.push({{x[id],k},id});
			flag[id]=0;
		}
		
	}
		cout<<cnt;
		fclose(stdin);
	fclose(stdout);
	return 0;
	
}
