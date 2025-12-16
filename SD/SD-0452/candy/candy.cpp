#include<bits/stdc++.h>
#define int long long
#define unsigned long long
#define V vector
#define pi pair <int,int>
#define fi first
#define se second
using namespace std;

const int N = 1e5+5;

struct node{
	int id,num,w;
	node(int id,int num,int w) : id(id) , num(num) , w(w) {}
	bool operator < (const node &a) const {
		if(a.w==w) return a.num<num;
		return a.w<w;
	}
};

V <node> p;

bool cmp(node a,node b){
	if(a.w==b.w) return a.num<b.num;
	return a.w<b.w;
}

priority_queue <node> q;

int n,m,x[N],y[N];

pi a[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		p.push_back(node(i*2-1,0,x[i]));q.push(node(i*2,0,x[i]));
		p.push_back(node(i*2,1,y[i]));
	}
	for(int i=1;i<=n;i++){
		int s=(x[i]+y[i])%2;
		p.push_back(node(1145140+i,s,(x[i]+y[i])/2));
		q.push(node(1145140+i,s,(x[i]+y[i])/2));
	}
//	sort(p.begin(),p.end(),cmp);
//	for(int i=0;i<p.size();i++){
//		cout << p[i].id << " " << p[i].num << " " << p[i].w << '\n';
//	}
	int ans=0;
	V <int> have;
	while(m&&!q.empty()){
		int id=q.top().id,num=q.top().num,w=q.top().w;
		if(id>=1145140){
			if(m>=w*2+num){
				ans+=2;
				m-=w*2+num;
//				cout << id-1145140 << " " << num << " " << w << " " << m << '\n';
				have.push_back(id-1145140);
				if(m==0) break;
			}else q.pop();
			continue;
		}
		q.pop();
		if(m<w) continue;
		m-=w;ans++;
		if(m==0) break;
		if(num==0) q.push(p[id]);
		else q.push(p[id-2]);
//		cout << (id+1)/2 << " " << num << " " << w << " " << m << '\n';
		have.push_back((id+1)/2);
	}
//	for(int i=0;i<have.size();i++) cout << have[i] << " ";cout << '\n';
	cout << ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
