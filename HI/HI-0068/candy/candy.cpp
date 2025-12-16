#include <bits/stdc++.h>
using namespace std;
int n,candy[100007][2],x,y,sum=0,ci[100007],ji=0;
bool flag=0,flag2=0;
long long m;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q,p; 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		if(x!=y)flag=1;
		if(x<y)flag2=1;
		candy[i][0]=x;
		candy[i][1]=y;
		ci[i]=0;
		q.push(make_pair(x+y,i));
		p.push(make_pair(x,i));
	}
	if(!flag||!flag2){
	while(1){
		int u=q.top().second;
		if(m-candy[u][ci[u]]<0)break;
		sum++;

		m-=candy[u][ci[u]];
		ci[u]=1-ci[u];


	}
}
	else{
		while(!p.empty()){
			if(p.top().first<=candy[q.top().second][ci[q.top().second]]&&p.top().first<=candy[q.top().second][1-ci[q.top().second]]&&m-p.top().first>0&&p.top().second!=q.top().second){
				ji++;
				m-=p.top().first;
				ci[p.top().second]=1-ci[p.top().second];
				sum++;
			}
			else{
			if((p.top().first<candy[q.top().second][ci[q.top().second]]||p.top().first<candy[q.top().second][1-ci[q.top().second]])&&m-p.top().first>0&&p.top().second!=q.top().second&&ji){
				ji--;
				m-=p.top().first;
				ci[p.top().second]=1-ci[p.top().second];
				sum++;
			}				
			}
			p.pop();
		}
	int yu=q.top().second;
	while(m-candy[yu][ci[yu]]>=0){
		m-=candy[yu][ci[yu]];
		sum++;
		ci[yu]=1-ci[yu];
	}
	for(int i=1;i<=n;i++){
		if(m-candy[i][ci[i]]>=0){
			sum++;
			m-=candy[i][ci[i]];
		}
	}
//	int bb=sum;
//	bb-=1;
//	m+=+candy[yu][1-ci[yu]];
//	for(int i=1;i<=n;i++){
//		if(m-candy[i][ci[i]]>=0){
//			bb++;
//			m-=candy[i][ci[i]];
//		}
//	}
//	if(bb>sum)sum=bb;	 
	}
	cout<<sum;
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}

