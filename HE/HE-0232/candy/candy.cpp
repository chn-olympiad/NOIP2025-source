#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
//两颗糖果真是一对苦命鸳鸯啊，我不忍心把他们拆散
int n;
long long m;
long long ans=0;
int y[100005];
int jiou[100005];
int xpy[100005];
long long qzh[100005];
int dz_lb;
long long d[100005];
long long s[100005];
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{

		cin>>d[i]>>y[i];
		s[i]=d[i]+y[i];
	//	if(xpy[i]==266 || x[i]<=200)cout<<i<<' '<<y[i]<<' '<<x[i]<<endl;
	}
sort(s,s+n);
sort(d,d+n);
    if( m>=s[0])
    {
        ans+=m/s[0]*2;
        m-=m/s[0]*s[0];
        dz_lb=s[0];
    }
    for(int i=0;i<n;i++){

		if(m>=d[i]){
            m-=d[i];
            ans++;
            continue;
		}
        if(i<n-1&&d[i]+d[i+1]<=dz_lb){
            m+=dz_lb;
            ans-=1;
            m-=d[i];
        }
    }
	cout<<ans;
	return 0;

}

