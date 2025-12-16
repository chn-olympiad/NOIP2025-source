#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5+10;

struct node{
	int xv,yv,sum,idx,iok;//iok表示是否买过一次 
}a[N],minn;

int n,m,ps,res,lst,res2;

bool cmp(node x,node y){
	if(x.sum==y.sum)return x.xv<y.xv;
	return x.sum<y.sum;
}

int bx[N];

bool fg;//x1<y1? 

bool cmp2(node x,node y){
	return x.xv<y.xv;
}

vector<int> q; 

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	fg=false;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].xv,&a[i].yv);
		a[i].idx=i;
		a[i].sum=a[i].xv+a[i].yv;
	}
	sort(a+1,a+1+n,cmp);
	minn=a[1];
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(2*a[i].xv>minn.sum){
			ps=i-1;
			break;
		}
	}
	if(ps){
		for(int i=1;i<=ps;i++){
			if(m>=a[i].xv){
				m-=a[i].xv;
				if(a[i].idx==minn.idx)fg=true;
				a[i].iok=1; 
				res++;
				lst=i;
			}else{
				break;
			}
		}
	}
	int m2=m;
	m2+=a[lst].xv; 
	res2=res-1;
	int cnt2=(m2/minn.sum);
	res2+=cnt2*2;
	m2=m2-(cnt2*minn.sum);
	int cnt=(m/minn.sum);
	m=m-(cnt*minn.sum);
	res+=cnt*2;
	for(int i=1;i<=n;i++){
		if(a[i].iok==1){
			if(m>=a[i].yv){
				m-=a[i].yv;
				res++;
			}
			if(m2>=a[i].yv){
				m2-=a[i].yv;
				res2++;
			}
		}else{
			if(m>=a[i].xv){
				m-=a[i].xv;
				a[i].iok=1; 
				res++;
			}
			if(m2>=a[i].xv){
				m2-=a[i].xv;
				a[i].iok=1; 
				res2++;
			}
		}
	}		
	printf("%lld\n",max(res,res2));
	return 0;
}
