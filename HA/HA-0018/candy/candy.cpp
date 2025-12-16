#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10;
ll n,m;
struct node{
	ll a,b,id;
	ll he;
}val[N];
bool cmp1(node i,node j){
	if(i.he!=j.he)return i.he<j.he;
	return i.a>j.a;
}
bool cmp2(node i,node j){
	return i.a<j.a;
}
ll minn=1e10,xiaob,hao,zu=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>val[i].a>>val[i].b;
		val[i].he=val[i].a+val[i].b;
		val[i].id=i;
	}
	sort(val+1,val+n+1,cmp1);
	minn=val[1].he,hao=val[1].id,xiaob=val[1].b;
	zu=m/minn;
	ll sheng=m-zu*minn;
	ll g=zu*2;
//	cout<<g<<'\n';
	sort(val+1,val+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(val[i].id!=hao){
			if(val[i].a<=sheng){
				sheng-=val[i].a;
				g++;
				continue;
			}
			int nxt=i+1;
			if(nxt==hao)nxt++;
			if(nxt<=n&&val[i].a+val[nxt].a<minn&&zu>0){
				sheng+=(minn-val[i].a-val[nxt].a);
				zu--;
				i=nxt;
			}else{
				if(val[i].a<xiaob&&zu>0){
					sheng+=(xiaob-val[i].a);
					xiaob=0;
					zu--;
				}
			}
		}
	}
	cout<<g<<'\n';
	return 0;
} 
