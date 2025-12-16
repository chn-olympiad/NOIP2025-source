#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=2e5+5;
int c,t,n,m,a[N],v[N],ans;
int v1[N],v2[N],c1=0,c2=0;
struct node{
	int x,a,v;
}num[N];
bool cmp(node a,node b){
	if(a.x==b.x)return a.a>b.a;
	return a.x>b.x;
}
bool cmp2(node a, node b){
	return a.a>b.a;
}
bool ck(){
	
	for(int i = 1;i<=n;i++)num[i].x=a[i]/v[i],num[i].a=a[i],num[i].v=v[i];
	sort(num+1,num+n+1,cmp);
	int res=m,idx=1,sum=0;
	while(res&&idx<=n){
		//cout<<sum<<' '<<num[idx].a<<' '<<num[idx].v<<'\n';
		if(num[idx].v<=res){
			res-=num[idx].v;
			sum+=num[idx].a;
		}
		idx++;
	}
	sort(num+1,num+n+1,cmp2);
	res=m;
	int nsum=0;
	c1=c2=0;
	for(int i = 1;i<=n;i++){
		if(num[i].v==1)v1[++c1]=num[i].a;
		else v2[++c2]=num[i].a;
	}
	int id=1;
	while(res&&id<=c1){
		nsum+=v1[id];
		res--;
		id++;
	}
	int cnt=min(c1,m),id2=1;
	if(res){
		cnt=c1;
		//cout<<res<<endl;
		while(res>=2&&id2<=c2){
			nsum+=v2[id2];
			res-=2;
			id2++;
		}
		if(res&1&&id2<=c2){
			if(v1[cnt]<=v2[id2]&&cnt){
				nsum+=v2[id2]-v1[cnt];
				cnt--;
				id2++;
			}
		}
	}
	//cout<<"QQ"<<cnt<<' '<<id2<<endl;
	while(cnt>=2&&id2<=c2&&id2){
		if(v2[id2]>=v1[cnt]+v1[cnt-1]){
			nsum+=v2[id2]-v1[cnt]-v1[cnt-1];
			id2++;
			cnt-=2;
		}
		else break;
	}
	//cout<<sum<<' '<<nsum<<'\n';
	return sum==nsum;
return 1;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i = 1;i<=n;i++)cin>>a[i],a[i]*=2;
		for(int i = 0;i<(1<<n);i++){
			for(int j = 1;j<=n;j++){
				
				v[j]=(i>>(j-1)&1)+1;//cout<<"AAa"<<' '<<j<<' '<<i<<' '<<v[j]<<endl;
			}
			//cout<<"AAA"<<endl;
			//cout<<"ABB"<<ck()<<endl;
			if(ck())ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}


