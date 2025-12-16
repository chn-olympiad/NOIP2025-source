#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int rd(){char t;int res=0,f=1;
	while(t<'0'||t>'9'){if(t=='-')f=-1;t=getchar();}
	while('0'<=t&&t<='9')res=res*10+t-'0',t=getchar();
	return res*f;
}void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);putchar(x%10+'0');
return;}
const int N=1e5+100;
int n,m;
struct node{
	int a,b;
	int sum;
}a[N];
queue<int>q;
int pre[N];int k;
bool cmp1(node xx,node yy){return xx.sum==yy.sum?xx.a>yy.a:xx.sum<yy.sum;}
bool cmp2(node xx,node yy){return xx.a<yy.a;}
int f(int t){
	if(t*k>m)return -1e18;
	int w=upper_bound(pre+2,pre+1+n,m-t*k)-pre-2;
//	cerr<<t<<':'<<t*2<<' '<<m-t*k<<' '<<w<<endl;
//	cerr<<t<<':'<<t*2+w<<endl;
	return t*2+w;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)
		a[i].a=rd(),a[i].b=rd(),a[i].sum=a[i].a+a[i].b;
	sort(a+1,a+1+n,cmp1);k=a[1].sum;
	sort(a+2,a+1+n,cmp2);
	for(int i=2;i<=n;i++)pre[i]=pre[i-1]+a[i].a;
//	for(int i=2;i<=n;i++)cerr<<pre[i]<<' ';cerr<<endl;
	int l=0,r=1e11,ans=0;
//	for(int i=1;i<=m;i++)f(i);cerr<<endl;
	while(l+100000<=r){
//		cerr<<l<<' '<<r<<endl;
		int mid1=(l*2+r)/3,mid2=(l+r*2)/3;
//		cerr<<mid1<<' '<<mid2<<' '<<f(mid1)<<' '<<f(mid2)<<endl<<endl;
		if(f(mid1)<f(mid2))l=mid1;
		else r=mid2;
	}//cerr<<l<<' '<<r<<endl;
	for(int i=l;i<=r;i++)ans=max(ans,f(i));
	int ans1=0;
//	for(int i=1;i<=n;i++)
//		if(a[i+1].sum!=a[1].sum){cerr<<i;break;}
	int sumt=0,stpt=0;
	for(int i=2;i<=n;i++){
		if(sumt+a[i].a>k){
			if(stpt<=2)break;
			ans1+=stpt;stpt=0;
			m-=sumt;
			while(!q.empty())swap(a[q.front()].a,a[q.front()].b),q.pop();
			sumt=a[i].a,q.push(i);
		}else{
			sumt+=a[i].a,q.push(i),stpt++;
		}
	}if(m){
//		cerr<<ans1<<' '<<m<<endl;
		ans1+=m/k*2;
//		cerr<<m<<' '<<k<<' '<<(m/k*2)<<' '<<ans1<<endl;
		m-=(m/k)*k;//cerr<<m<<endl;
		sort(a+1,a+1+n,cmp2);
		for(int i=1;i<=n;i++)
			if(m-a[i].a>=0)m-=a[i].a,ans1++;
	}
	wt(max(ans1,ans));
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
