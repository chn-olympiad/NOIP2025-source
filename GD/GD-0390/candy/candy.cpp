#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fir first
#define sec second
#define pii pair<int,int>
#define mkpir make_pair
const int N=1e5+7;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

void inputtt(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
struct candy{
	int a,b,sum;
};

int n;
ll m; 
candy c[N];

int now[N];
int idx;
int minn=INT_MAX;

bool cmp(candy A,candy B){
	return A.a <B.a ;
}

ll ans=0;

int main(){
	
	inputtt();
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		scanf("%d%d",&c[i].a,&c[i].b);
		c[i].sum =c[i].a +c[i].b ;
	} 
	
	sort(c+1,c+n+1,cmp);
	
//	for(int i=1;i<=n;i++){
//		cout<<c[i].a<<" "<<c[i].b <<endl;
//	}
	
	for(int i=1;i<=n;i++){
		if(c[i].sum<minn){
			minn=c[i].sum;
			idx=i;
		}else if(c[i].sum ==minn&&c[idx].a<c[i].a){
			idx=i;
		}
	}
	
//	printf("idx=%d min=%d\n",idx,minn);
	
	for(int i=1;i<=n;i++){
		if(c[i].a <=minn/2){
			if(i!=idx){
				ans++;
				m-=c[i].a;
				now[i]=1;
			}
		}else{
			break;
		}
	}
	
	ans+=(m/minn)*2;
	m%=minn;
	
	priority_queue<pii,vector<pii>,greater<pii>> pq;
	
	for(int i=1;i<=n;i++){
		if(now[i]==0) pq.push(mkpir(i,c[i].a));
	} 
	
//	printf("ans=%d m=%d\n",ans,m); 
	
	while(!pq.empty()){
		pii p=pq.top();
		pq.pop();
		if(m<p.sec)break;
		ans++;
		m-=p.sec;
//		printf("fir=%d sec=%d\n",p.fir,p.sec);
		now[p.fir]=1;
	}
	
	ll maxx=ans;
	
	for(int i=n;i>=1;i--){
		if(now[i]){
			ans--;
			m+=c[i].a;
			ans+=(m/minn)*2;
			m%=minn;
		}
		
//		printf("i=%d ans=%d m=%d now=%d\n",i,ans,m,now[i]);
		
		maxx=max(maxx,ans);
	}
	
	cout<<maxx;
	
	return 0;
} 
/*
idx=2 min=266
13

*/
