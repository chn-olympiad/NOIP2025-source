#include<bits/stdc++.h>
#define int long long
#define MAXN 100005
using namespace std;
int n,m;
int x[MAXN],y[MAXN];
int z=1e18;
int q,p;
int ans1,ans2;
bool cmp(int a,int b){
	return a<b;
}
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int m1=m;
	int m2=m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if (z>x[i]+y[i]||(z==x[i]+y[i]&&q>x[i])){
            z=x[i]+y[i];
            q=x[i];
		}
	}
	double t=z/2.0;
	sort(x+1,x+n+1,cmp);
	for (int i=1;;i++){
        if (x[i]<t){
            if (m1-x[i]>=0){
                ans1++;
                ans2++;
                m1-=x[i];
                m2-=x[i];
            }else{
                break;
            }
        }else if(t-0.1<x[i]&&x[i]<t+0.1){
            if (m2-x[i]>=0){
                ans2++;
                m2-=x[i];
            }else{
                break;
            }
        }
        else{
            break;
        }
	}
	ans1+=(m1/z)*2;
	ans2+=(m2/z)*2;
	m1=m1%z;
	m2=m2%z;
	if (m1>=q){
        ans1++;
        m1-=q;
	}
	if (m2>=q){
        ans2++;
        m2-=q;
	}
	cout<<max(ans1,ans2);

	return 0;

}