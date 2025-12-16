#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int fr(){
	int x=0,w=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-'){w=-1;}c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*w;
} 
const ll N=1e5+9;
const ll INF=2e9+9;
ll n,m,cnt=0,cntt=0,mn=INF,tmp;
bool vst[N],flag=1,ok=1;
struct e{
	int x,y,z;
}q[N];
bool cmp(const e&a,const e&b){
	return a.z<b.z;
}
priority_queue<pair<int,int>,vector<pair<int,int> > ,greater<pair<int,int> > > p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=fr();m=fr();
	for(int i=1;i<=n;i++){
		q[i].x=fr();q[i].y=fr();
		q[i].z=q[i].y+q[i].x;
		if(q[i].x!=q[i].y)flag=0;
	}
	sort(q+1,q+1+n,cmp);
	if(flag){
		cout<<m/q[1].x;
		return 0;
	}
//	cout<<q[1].z<<endl;
	tmp=m/q[1].z;
//	cout<<tmp<<endl; 
	cnt+=tmp*2; 
	m-=tmp*q[1].z;
	//cout<<m<<" "<<cnt<<endl;
	for(int i=1;i<=n;i++){
		p.push(make_pair(q[i].x,i));
	}
//	for(int i=1;i<=n;i++)cout<<p[i]<<" ";
	while(!p.empty()){
		int u=p.top().first,v=p.top().second;
		if(m<u)break;
		p.pop();
		if(v==1)ok=0;
		if(m-u>=0){
			m-=u;
			cnt++;
		}
	}
	//cout<<ok<<endl;
	cntt=cnt; 
	if(!ok){
		cntt--;
		m+=q[1].x;
	}
	cntt--;
	m+=q[1].y;
	while(!p.empty()){	
		int u=p.top().first,v=p.top().second;
		if(m<u)break;
		p.pop();
		if(m-u>=0){
			m-=u;
			cntt++;
		}
	}
	cout<<max(cnt,cntt);
	return 0;
}
