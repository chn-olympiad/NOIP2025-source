#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long y[N];
long long mi=1e18+1,xb=-1;
long long ans=0;
bool b[N];
struct nod{
	long long s;
	int id;
}x[N];
bool cmp(nod a,nod b){
	return a.s<b.s;
}
long long zu=0;
long long an=0;
void js(){
	long long cnt=ans;
	long long mm=m;
	zu=mm/mi;
	zu=zu*2;
	cnt+=zu;
	mm=mm%mi;
	for(int i=1;i<=n;i++){
		if(x[i].s>mm)break;
		if(b[i])continue;
		if(x[i].s<=mm){
			mm-=x[i].s;
			cnt++;
		}
	}
	an=max(an,cnt);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].s>>y[i];
		x[i].id=i;
		if(mi>=x[i].s+y[i]){
			mi=x[i].s+y[i];
			xb=i;
		}
	}
	sort(x+1,x+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(x[i].id==xb){
			xb=i;
			break;
		}
	}
	memset(b,false,sizeof(b));
	js();
	for(int i=1;i<=n;i++){
		if(i==xb)continue;
		if(x[i].s>mi/2)break;
		if(x[i].s<=mi/2){
			ans++;
			m-=x[i].s;
			b[i]=true;
			js();
		}
	}
	cout<<an;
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
