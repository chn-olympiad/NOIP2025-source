#include<bits/stdc++.h>
using namespace std;

long long n,m;
struct c{
	long long x,y,id;
}tp[100011];

struct p{
	long long x,id;
}pst[100011];

bool cmp(c a,c b){
	if(a.x+a.y==b.x+a.y){
		return a.x<b.x;
	}
	return a.x+a.y<b.x+b.y;
}

bool cmp2(p a,p b){
	return a.x<b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>tp[i].x>>tp[i].y;
		tp[i].id=i;
		pst[i].id=i;
		pst[i].x=tp[i].x;
	}
	sort(tp+1,tp+1+n,cmp);
	sort(pst+1,pst+1+n,cmp2);
	long long sv=0,num=tp[1].id,ans=0,fl=0,pos,k;
	sv=tp[1].x+tp[1].y;
	for(long long i=1;i<=n;i++){
		if(pst[i].x<=sv/2){
			if(pst[i].id==num){
				fl=1;
			}
			pos=i;
			ans++;
			m-=pst[i].x;
		}
		else{
			break;
		}
	}
	ans+=2*(m/sv);
	m%=sv;
	if(fl==1){
		if(m-tp[1].y>=0){
			ans++;
			m-=tp[1].y;
		}
	}
	else{
		if(m-tp[1].x>=0){
			ans++;
			m-=tp[1].x;
		}
	}
	for(long long i=pos+1;i<=n;i++){
		if(pst[i].x<=m){
			pos=i;
			ans++;
			m-=pst[i].x;
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
