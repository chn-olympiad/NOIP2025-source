#include<bits/stdc++.h>
using namespace std;

struct node{
	long long w,g;
	double c;
};
vector<node> a;
long long n,m,ans;

bool cmp(node x,node y){
	if(x.c==y.c){
		return x.g>y.g;
	}
	return x.c<y.c;
}


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		node t;
		node tt;
		cin>>t.w;
		t.g=1;
		t.c=t.w*1.0;
		a.push_back(t);
		cin>>tt.w;
		t.w=t.w+tt.w;
		t.g=2;
		t.c=t.w/((double)(2.0));
		a.push_back(t);
	}
	sort(a.begin(),a.end(),cmp);
	for(node i:a){
		if(m<=0){
			break;
		}
		if(i.g==1&&i.w<=m){
			m-=i.w;
			ans+=i.g;
		}
		if(i.g==2&&i.w<=m){
			ans+=i.g*(m/i.w);
			m%=i.w;
		}
	}
	cout<<ans;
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
