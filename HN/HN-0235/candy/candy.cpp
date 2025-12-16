#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1e5 + 5;
int x[N],y[N],summ[N];
int countt[N];
int dp[N];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n;
	ll m,ans = 0;
	cin >> n >> m;
	for(int i = 0; i < n; i++)
	{
		cin >> x[i] >> y[i];
	}
	while(m > 0)
	{
		vector<int> vec;
		int minn = INT_MAX;
		for(int i = 0; i < n; i++)
		{
			if(countt[i] == 0) {vec.push_back(x[i]); minn = min(minn,x[i]);}
			else {vec.push_back(y[i]); minn = min(minn,y[i]);}
		}
		//cout << "VECTOR:" << endl;//
		//for(int i = 0; i < n; i++)//
		//	cout << vec[i] << " ";//
		//cout << endl;//
		//cout << "minn: " << minn << endl;//
		vector<int> indexes;
		for(int i = 0; i < vec.size(); i++)
		{
			if(vec[i] == minn) indexes.push_back(i);
		}
		//cout << "INDEXES: " << endl;//
		//for(int i = 0; i < indexes.size(); i++) cout << indexes[i] << " ";//
		//cout << endl;//
		int opt = 0; //xuan3 ze2 gou4 mai3 di4 opt ge4 wu4 pin3(opt:0 ~ n - 1)
		vector<int> sum;
		int Minn = INT_MAX; //xi + yi
		for(int i = 0; i < indexes.size(); i++)
		{
			sum.push_back(x[indexes[i]] + y[indexes[i]]);
			Minn = min(Minn,x[indexes[i]] + y[indexes[i]]);
		}
		//cout << "SUM: " << endl;//
		//for(int i = 0; i < sum.size(); i++) cout << sum[i] << " ";//
		//cout << endl;//
		//cout << "Minn: " << Minn << endl;//
		for(int i = 0; i < indexes.size(); i++)
		{
			if(x[indexes[i]] + y[indexes[i]] == Minn)
			{
				opt = indexes[i];
				break;
			}
		}
		//cout << "opt: " << opt << endl;//
		if(countt[opt] == 0)
		{
			m -= x[opt];
			countt[opt] = 1;
		}
		else
		{
			m -= y[opt];
			countt[opt] = 0;
		}
		//cout <<  "m: " << m << endl;//
		if(m < 0) break;
		ans ++;
		//cout << "ANS: " << ans << endl;//
		vec.clear();
		indexes.clear();
		sum.clear();
	}
	cout << ans << endl;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
