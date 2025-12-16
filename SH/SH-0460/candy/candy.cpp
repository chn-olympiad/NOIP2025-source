#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,b;
	int idx;
}x[123456];
int n,m;
int sum=0x3f3f3f3f3f3f3f3f,ans,rem,vis[123456],cnt,fn[123456],pre[123456],res;
vector<node>v;
bool cmpa(const node&p,const node&q){
    return p.a>q.a;
}
bool cmpb(const node&p,const node&q){
    return p.b>q.b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].a>>x[i].b;
		x[i].idx=i;
		if(x[i].a+x[i].b<sum){
			sum=x[i].a+x[i].b;
			v.clear();
			v.push_back(x[i]);
		}
		else if(x[i].a+x[i].b==sum)v.push_back(x[i]);
	}
	for(int i=0;i<v.size();i++)vis[v[i].idx]=1;
	ans=m/sum;rem=m-ans*sum;ans*=2;
	if(ans&1){
		for(int i=0;i<v.size();i++)fn[++cnt]=v[i].b;
		sort(v.begin(),v.end(),cmpa);
	}
	else{
		for(int i=0;i<v.size();i++)fn[++cnt]=v[i].a;
		sort(v.begin(),v.end(),cmpb);
	}
	for(int i=1;i<=n;i++)
		if(vis[i]==0)fn[++cnt]=x[i].a;
	sort(fn+1,fn+n+1);
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+fn[i];
	for(int i=1;i<=n;i++){
        if(pre[i]>ans*sum)break;
        if(pre[i]<=rem)res=i;
        else{
            int ful=pre[i]-rem;
            int tmp=ful/sum;
            ful-=tmp*sum;tmp*=2;
            if(ans&1){
                if(ful<=v[0].a)tmp++;
                else tmp+=2;
            }
            else{
                if(ful<=v[0].b)tmp++;
                else tmp+=2;
            }
            res=max(res,i-tmp);
        }
	}
	cout<<res+ans<<endl;
	return 0;
}
