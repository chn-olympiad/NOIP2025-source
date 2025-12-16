#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,pos;
struct node{
	int x,y;
}a[100005];
int minn=0x3f3f3f3f3f3f3f3f,miny,cnt;
int b[100005];
int mode;
bool cmp(node xx,node yy){
	return xx.x<yy.x;
}
//priority_queue<pair<int,int> >pq;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y){
			mode=1;
		}
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+n+1,cmp);
	if(!mode){
		printf("%lld\n",m/a[1].x);
		return 0;
	} 
	for(int i=1;i<=n;i++){
		if(a[i].x>minn){
			break;
		}
		if(a[i].x+a[i].y==minn){
			pos=i;
		}
	}
	bool fl=0;
	for(int i=1;i<n;i++){
//		cout<<m<<endl;
		if(a[i].x>minn){
			break;
		}
		if(i+1<=n&&b[i]==0&&a[i].x+a[i+1].x<minn&&a[i].x+a[i+1].x<=m){
			if(i==pos||i+1==pos){
				fl=1;
			}
			m-=(a[i].x+a[i+1].x);
			cnt+=2;
			b[i]=1,b[i+1]=1;
//			pq.push(make_pair(-a[i].y,i));
//			pq.push(make_pair(-a[i+1].y,i+1));
		}
	}
	
	if(fl&&m>=a[pos].y){
		m-=a[pos].y;
		b[pos]=0;
		cnt++;
	}
	cnt+=((m/minn)*2);
	m=(m%minn);
//	cout<<cnt<<' '<<m<<endl;
	for(int i=1;i<=n;i++){
		if(b[i]){
			continue;
		}
		if(m>=a[i].x){
			m-=a[i].x;
			cnt++;
			b[i]=1;
		}
		else{
			break;
		}
	}
	printf("%lld\n",cnt);
	return 0;
}
