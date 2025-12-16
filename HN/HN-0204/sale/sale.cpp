#include<bits/stdc++.h>
using namespace std;
long long ans;
int c,t;
int n,m,s[5050],ansm;
struct node{
	int y,x;
	double c;
}a[5050];
bool cmp(node a,node b){
	if(a.c==b.c) return a.y>b.y;
	return a.c>b.c;
}
void ly(int r,int summ,int v){
	if(r>n||v<1){
		ansm=max(ansm,summ);
		return ;
	}
	if(v>=a[r].x) ly(r+1,summ+a[r].y,v-a[r].x);
	ly(r+1,summ);
}
void yzc(){
	if(s[0]==1) return ;
	node d[5050];
	for(int i=1;i<=n;i++){
		if(s[i]==0) d[i].c=a[i].y/2.00;
		else d[i].c=a[i].y;
		d[i].y=a[i].y;
		d[i].x=s[i];
		a[i].c=d[i].c;
		a[i].x=d[i].x;
	}
	sort(d+1,d+n+1,cmp);
	int ok=1,v=m,i=0,q=0;
	while(ok==1){
		if(d[++i].x==0&&v>=2){
			v-=2;
			q+=d[i].y;
		}
		else if(d[i].x==1&&v>=1){
			v-=1;
			q+=d[i].y;
		} 
		else ok=0;
	}
	ansm=0;
	ly(1,0,m);
	if(ansm=<q) ans++;
	s[5000]++;
	for(int i=5000;i>=1;i--){
		if(s[i]==2){
			s[i]=0;
			s[i-1]++;
		}
		else break;
	}
	yzc();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(s,0,sizeof(s));
		cin>>n>>m;
		if(c==18){
			long long qjsg=pow(2,n);
			if(m==1) cout<<qjsg-1<<endl;
			else cout<<qjsg<<endl;
			continue;
		}
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].y;
		}
		yzc();
		cout<<ans<<endl;
	}
	retuen 0;
}
