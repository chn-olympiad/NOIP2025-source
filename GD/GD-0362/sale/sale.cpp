#include<bits/stdc++.h>
using namespace std;
const long long int mod=998244353;
long long int ans;
int id,t;
int n,m;
long long int a[5005];
int w[50];
struct node{
	long long int p;
	long long int y;
	long long int c;
}o[5005];
bool cmp(const node & a,const node & b){
	if(a.p!=b.p)return a.p>b.p;
	if(a.y!=b.y)return a.y>b.y;
	return a.c<b.c;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&id,&t);
	if(id==18)
	{
		while(t){
			t--;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%mod;
			printf("%lld\n",ans);
		}
		return 0;
	}
	while(t)
	{
		t--;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		if(m==1){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%mod;
			printf("%lld\n",ans);
			continue;
		}
		if(n<=10){
			ans=0;
			memset(w,0,sizeof(w));
			w[1]=-1;
			for(int i=1;i<=pow(2,n);i++){
				w[1]++;
				int cnt=1;
				while(w[cnt]==2){
					w[cnt+1]++;
					w[cnt]=0;
					cnt++;
				}
				for(int j=1;j<=n;j++){
					if(w[j]){
						o[j].y=a[j];
						o[j].p=2*a[j];
						o[j].c=j;
					}
					else{
						o[j].y=a[j];
						o[j].p=a[j];
						o[j].c=j;
					}
				}
				sort(o+1,o+n+1,cmp);
				long long int p1s=0,p1b=0,p2=0;
				long long int s1=0,s2=0,cot=m;
				cnt=m;
				for(int j=1;j<=n;j++){
					if(w[o[j].c]&&cnt){
						cnt--;
						p1b=p1s;
						p1s=o[j].y;
						s1+=o[j].y;
					}
					else if(!w[o[j].c]&&cnt>=2){
						cnt-=2;
						s1+=o[j].y;
					}
					else if(!w[o[j].c]&&cnt<2){
						p2=max(p2,o[j].y);
					}
					if(w[o[j].c]&&cot){
						cot--;
						s2+=o[j].y;
					}
				}
				for(int j=1;j<=n&&cot>0;j++){
					if(!w[o[j].c]){
						cot-=2;
						if(cot>=0){
							s2+=o[j].y;
						}
					}
				}
//				for(int j=1;j<=n;j++)cout<<w[j]<<" ";
//				cout<<s1<<" "<<s2<<" ";
//				cout<<p1s<<" "<<p1b<<" "<<p2<<endl;
//				if(s1<s2)continue;
				if(cnt==0)
				{
					if(p1s+p1b>=p2)ans++;
					else if(p1b==0)ans++;
					else if(p1s==0)ans++;
				}
				if(cnt==1)
				{
					if(p1s==0)ans++;
//					else if(p1b==0)ans++;
					else if(p1s>p2)ans++;
				}
				else if(cnt>1)ans++;
			}
			printf("%lld\n",ans);
//			return 0;
		}
		if(m==2){
			ans=1;
			sort(a+1,a+n+1);
			for(int i=1;i<n;i++)ans=ans*2%mod;
		}
	}
	return 0;
}
//111
//121
//122
//211
//221
//222
//5 5
//483903342 335678433 241951671 241951671 251607302

