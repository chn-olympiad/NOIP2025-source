#include<bits/stdc++.h>
using namespace std;
//别忘记开long long
#define int long long
struct Node{
	int v,d,id;
};

const long long MOD = 998244353;

bool cmp(const Node &tmp1,const Node &tmp2)
{
	double tmp3 = tmp1.v / (double)tmp1.d;
	double tmp4 = tmp2.v / (double)tmp2.d;
	if(abs(tmp3 - tmp4)>1e-8) return tmp3 > tmp4;
	else if(tmp1.v != tmp2.v) 
		return tmp1.v > tmp2.v;
	else return tmp1.id < tmp2.id;
}

long long qpow(long long a,long long b)
{
	long long res = 1;
	while(b>0)
	{
		if(b&1) res = (res * a) % MOD;
		b>>=1;
		a = (a * a) % MOD;
	}
	return res;
}

int c,t,n,m,cur,ans,cnt1,cnt2,ind,tmp;
Node a[5005];
int num[5005];

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	
	while(t--)
	{
		ans = 0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>num[i];
		
		if(c>=16)
		{
			cout<<qpow(2,n)<<'\n';
		}else{
			for(int x=0;x<(1<<n);x++)
			{
				//for(int i=1;i<=3;i++) cout<< ((x>>(i-1))&1);
				//cout<<endl;
				for(int i=1;i<=n;i++) a[i].v = num[i];
				for(int i=1;i<=n;i++) a[i].id = i;
				for(int i=1;i<=n;i++) a[i].d = ((x>>(i-1))&1) + 1;
				//(x>>(i-1))&1;第i位
				sort(a+1,a+n+1,cmp);
				cur = m;
				//if(x==4) 
				//for(int i=1;i<=n;i++) cout<<a[i].id<<" ";
				
//				for(int i=1;i<=n;i++) cout<<a[i].v<<" ";
//				cout<<endl;
//				for(int i=1;i<=n;i++) cout<<a[i].d<<" ";
//				cout<<endl;
				
				for(int i=1;i<=n;i++)
				{
					 
					if(cur != 2)
					{
						if(cur >= a[i].d)
						{
							cur -= a[i].d;
						}else 
						{
							ans++;
							//cout<<" sit1"<<endl;
							break;
						}
					}else{
						if(a[i].d==1){
							ind = i+1;
							while(a[ind].d==1 && ind<=n) ind++;
							cnt1 = a[ind].v;
							ind = i+1;
							while(a[ind].d==2 && ind<=n) ind++;
							cnt2 = a[ind].v + a[i].v;
							
							//cout<<x<<" "<<cnt2<<" "<<cnt1<<'\n';
							//if(x==5) cout<<" "<<cnt1<<" "<<cnt2<<'\n';
							
							if(cnt2 > cnt1) {//cout<<" sit3"<<endl;
							ans++;}
							//else cout<<x<<" "; 
							break;
						}else{
							//cout<<" sit2"<<endl;
							ans++;
							break;
						}
					}
					if(i==n) {
						//cout<<" sit4"<<endl;
					ans++;}
				}
			}
			cout<<ans<<'\n';
		}
	}
	

    return 0;
}

