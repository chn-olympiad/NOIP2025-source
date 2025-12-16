#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
struct node{
	ll x,y;
}a[100001];
bool cmp1(node a,node b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
	return a.x<b.x; 
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll cnt=0,scnt=0,sx=a[1].x,sy=a[1].y;
	cnt+=2ll*(m/(a[1].x+a[1].y));
	scnt=cnt;
	m-=cnt/2ll*(a[1].x+a[1].y);
	//cout<<cnt<<" "<<m<<" "<<a[1].x<<" "<<a[1].y<<endl;
	//cout<<cnt<<" "<<sx<<" "<<sy<<" "<<m<<endl;
	sort(a+1,a+n+1,cmp2);
	ll hea=0,hcnt=0;
	for(int i=1;i<=n;i++){
		//cout<<a[i].x<<","<<a[i].y<<" "<<hea<<" "<<hcnt<<" "<<m<<" "<<scnt<<" "<<cnt<<endl;
		if(a[i].x<=m){
			m-=a[i].x;
			cnt++;
		}else{
			hea+=a[i].x;
			hcnt++;
		}
		ll nned=hea/(sx+sy)*2+(hea%(sx+sy)>0)+(hea%(sx+sy)>sx);
		//cout<<nned<<endl;
		if((nned<=scnt&&nned<hcnt||(nned==hcnt&&m+nned/2*(sx+sy)+nned%2*sy-hea>m))&&m+nned/2*(sx+sy)+nned%2*sy-hea>=0){
			//cout<<"catch!"<<endl;
			scnt-=nned;
			m=m+nned/2*(sx+sy)+nned%2*sy-hea;
			cnt=cnt-nned+hcnt;
			hcnt=0,hea=0; 
		}
	} 
	cout<<cnt;
	return 0;
} 
