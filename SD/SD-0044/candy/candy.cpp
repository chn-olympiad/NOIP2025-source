bool m2;
#include <bits/stdc++.h>
using namespace std;

const long long N = 1e5+10; 

long long n, m, a[N][2], ans, st;

void read(){
	cin>>n>>m;
	st=1;
	for(long long i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]+a[i][1]!=a[st][0]+a[st][1]?a[i][0]+a[i][1]<=a[st][0]+a[st][1]:a[i][0]<a[st][0]) st=i;
	}
}

void init(){

}

priority_queue<long long,vector<long long>,greater<long long>> q, t;

void compute(){
	ans+=m/(a[st][0]+a[st][1])*2;
	m%=(a[st][0]+a[st][1]);
	for(long long i=1;i<=n;i++){
		if(a[i][0]*2<=a[st][0]+a[st][1]){
			q.push(a[i][0]);
		}else{
			t.push(a[i][0]);
		}
	} 
	while(q.size()>=2){
		if(m>q.top()){
			m-=q.top();
			q.pop();
			ans++;
			continue;
		}
		m+=a[st][0]+a[st][1];
		m-=q.top(); q.pop();
		m-=q.top(); q.pop();
	}
	ans+=m/(a[st][0]+a[st][1])*2;
	m%=(a[st][0]+a[st][1]);
	if(q.size()&&q.top()<=m) ans++,m-=q.top();
	while(t.size()&&m>=t.top()){
		m-=t.top();
		ans++;
		t.pop();
	}
	cout<<ans;
}

void clear(){

}

void run(){
	read();
	init();
	compute();
	clear();
}

void fre(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

bool m1;

int main(){
//	cerr<<(&m2-&m1-1)/1024.0/1024.0<<"MB\n";
	fre("candy");
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	run();
	return 0;
}

