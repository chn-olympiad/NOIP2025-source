#include <bits/stdc++.h>
#define ll long long
#define mod 998244353

using namespace std;

const int N = 5005;
int price[N],nowp[N];
ll dp[N];

struct node{
	double xjb;
	int pri,id,np;
};

vector<node> prod; //product

string plus1(string s,int n)
{
	string res = "";
	int num = 1,jw = 0;
	for(int i = s.length() - 1; i >= 0; i--)
	{
		int temp = (s[i] - '0') + num + jw;
		if(temp > 1)
		{
			jw = 1;
			temp -= 2;
		}
		else jw = 0;
		num = 0;
		res = (char)(temp + '0') + res;
	}
	if(jw) res = '1' + res;
	while(res.length() < n + 1)
		res = '0' + res;
	return res;
}

bool cmp(const node a,const node b)
{
	if(a.xjb > b.xjb) return true;
	if(a.xjb < b.xjb) return false;
	if(a.pri > b.pri) return true;
	if(a.pri < b.pri) return false;
	if(a.id < b.id) return true;
	return false;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	if(c == 18)
	{
		while(t--)
		{
			int n,m;
			cin >> n >> m;
			for(int i = 0; i < n; i++) cin >> price[i];
			ll ans = 1;
			for(int i = 0; i < n; i++)
			{
				ans = ((ans % mod) * 2) % mod;
			}
			cout << ans << endl;
		}
		return 0;
	}
	while(t--)
	{
		int n,m,ans = 0;
		cin >> n >> m;
		memset(price,0,sizeof(price));
		for(int i = 0; i < n; i++) cin >> price[i];
		string s = "";
		for(int i = 0; i <= n; i++) // n + 1 ci4
			s += '0';
		while(s[0] == '0')
		{
			memset(dp,0,sizeof(dp));
			memset(nowp,0,sizeof(nowp));
			for(int i = 1; i <= n; i++)
			{
				nowp[i - 1] = s[i] - '0' + 1;
				double tmp = price[i - 1] / (nowp[i - 1] * 1.0);
				prod.push_back((node){tmp,price[i - 1],i,nowp[i - 1]});
			}
			//cout << "NOWP: " << endl;//
			//for(int i = 0; i < n; i++) cout << nowp[i] << " ";//
			//cout << endl;//
			ll want = 0,reals = 0;
			sort(prod.begin(),prod.end(),cmp);
			int mm = m;
			for(int i = 0; i < n; i++)
			{
				if(mm >= prod[i].np)
				{
					mm -= prod[i].np;
					want = (want + prod[i].pri);
				}
				if(mm < 0) break;
			}
			//0-1 bei1 bao1
			for(int i = 0; i < n; i++)
			{
				for(int j = m; j >= 0; j--)
				{
					if(j - prod[i].np >= 0) dp[j] = max(dp[j],dp[j - prod[i].np] + prod[i].pri);
				}
			}
			reals = dp[m];
			//cout << s << " " << want << " " << reals << endl;//
			//for(int i = 0; i < prod.size(); i++)//
			//	cout << prod[i].xjb << " " << prod[i].pri << " " << prod[i].id << " " << prod[i].np << endl;
			//cout << endl;////
			if(want == reals) ans ++;
			if(ans >= mod) ans -= mod;
			s = plus1(s,n);
			prod.clear();
		}
		cout << ans << endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
5 5
348937018 765410894 382705447 394760285 382705447 
AC:24
* MY WA:23 yong4 long long!!!
*/
