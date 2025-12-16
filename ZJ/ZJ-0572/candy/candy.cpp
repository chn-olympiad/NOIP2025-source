//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//vector<pair<int,int>>v;
//signed main()
//{
//	freopen("candy7.in","r",stdin);
////	freopen("candy.out","w",stdout);
//	int n,m;
//	cin>>n>>m;
//	int min1=1e18,min2=1e18;
//	for(int i=1;i<=n;i++)
//	{
//		int a,b;
//		cin>>a>>b;
//		min1=min(a+b,min1);
//		v.push_back({a,b});
//	}
//	sort(v.begin(),v.end());
//	int ans=m/min1*2;
//	m-=((ans*min1)/2);
////	cout<<m<<"\n";
//	for(int i=0;i<v.size();i++)
//	{
//		if(m>=v[i].first)
//		{
//			m-=v[i].first;
//			ans++;
//		}
//		if(i<v.size()-1)
//		if(v[i].second<v[i+1].first&&m>=v[i].second)
//		{
//			m-=v[i].second;
//		}
//	}
//	cout<<ans;
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<pair<int,int>>v;
int f[10001][1001][2];
int f2[1000001];
int a[10001][2];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int min1=1e18,min2=1e18;
	bool o=1;
	for(int i=1;i<=n;i++)
	{
	
		cin>>a[i][0]>>a[i][1];
		v.push_back({a[i][0],a[i][1]});
		min1=min(min1,a[i][1]);
		if(a[i][1]!=a[i][0])
		o=0;
	}
	if(n==1)
	{
		cout<<m/(a[1][1]+a[1][0])*2+((m-m/(a[1][1]+a[1][0])*(a[1][1]+a[1][0]))>=a[1][0])<<"\n";
		return 0;
	}
	if(o)
	{
		cout<<m/min1;
		return 0;
	}
	sort(v.begin(),v.end());
//	for(int j=1;j<=n;j++)
//	{
//		for(int i=0;i<=m;i++)
//		{
//			if(i>=a[j][0])
//			{
//				f[i][j][1]=max(f[i][j][1],f[i-a[j][0]][j][0]+1);
//			}
//			if(i>=a[j][1]&&f[i-a[j][1]][j][1]!=0)
//				f[i][j][0]=max(f[i][j][0],f[i-a[j][1]][j][1]+1);
//		}
//	}
//	int ans=-1e18;
//	for(int i=1;i<=m;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//		cout<<i<<" "<<j<<" "<<f[i][j][1]<<" "<<f[i][j][0]<<"\n";
//		}
//	}
//int ans=-1;
//	int k=-1,pos=0;
//	for(int i=1;i<=n;i++)
//	{
//		ans=max(ans,max(f[m][i][0],f[m][i][1]));
////		cout<<i<<" "<<f[m][i][0]<<" "<<f[m][i][1]<<"\n";
//		int j=i;	
//		if(f[m][i][0]>k)
//		{
//			k=f[m][i][0];
//			pos=f[m][i][0]*(a[j][1]+a[j][0])/2;
//		}
////		if(f[m][i][1]>k)
////		{
////			k=f[m][i][1];
////			pos=f[m][i][0]*(a[j][1]+a[j][0])/2+a[j][0];
////		}
//}
//	pos=m-pos;
//	for(int i=0;i<n;i++)
//	{
//		if(pos>=v[i].first)
//		{
//			pos-=v[i].first;
//			k++;
//		}
//		if(i!=n-1)
//		if(pos>=v[i].second&&v[i].second>v[i+1].first)
//		{
//			pos-=v[i].second;
//			k++;
//		}
//	}
//	cout<<k<<" ";

		for(int j=1;j<=n;j++)
	{
		for(int i=0;i<=m;i++)
		{
			if(i>=a[j][0])
			{
				f[i][j][1]=max(f[i][j][1],f[i-a[j][0]][j][0]+1);
			}
			if(i>=a[j][1]&&f[i-a[j][1]][j][1]!=0)
				f[i][j][0]=max(f[i][j][0],f[i-a[j][1]][j][1]+1);
		}
	}
	int ans=-1e18;
	for(int j=1;j<=n;j++)
	{
		for(int i=m;i>=0;i--)
		{
			
			if(i>=(f[i][j][1]/2*(a[j][1]+a[j][0])+a[j][0]))
				f2[i]=max(f2[i],(f2[i-(f[i][j][1]/2*(a[j][1]+a[j][0])+a[j][0])]+f[i][j][1]));
			if(i>=(f[i][j][0]*(a[j][1]+a[j][0])/2))
				f2[i]=max(f2[i],f2[i-(f[i][j][0]*(a[j][1]+a[j][0])/2)]+f[i][j][0]);
		}
	//	cout<<f2[m]<<"\n";
	}
//	for(int i=0;i<=m;i++)
//	cout<<f2[i]<<" ";
//	cout<<"\n";
	cout<<f2[m];

	return 0;
}
//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//vector<pair<int,int>>v;
//vector<int> p;
//int f[10001][1001][2];
//int f2[10001];
//int a[10001][2];
//signed main()
//{
//	freopen("candy3.in","r",stdin);
////	freopen("candy.out","w",stdout);
//	int n,m;
//	cin>>n>>m;
//	int min1=1e18,pos;int sum=0;
//	bool o=1;
//	for(int i=1;i<=n;i++)
//	{
//	
//		cin>>a[i][0]>>a[i][1];
//		v.push_back({a[i][0],a[i][1]});
//		if(min1>(a[i][1]+a[i][0]))
//		{
//		//	cout<<1<<"\n";
//			pos=i;
//			min1=(a[i][1]+a[i][0]);
//		}
//		sum+=a[i][0];
//	}
////	if(o)
////	{
////		cout<<m/min1;
////		return 0;
////	}
//	sort(v.begin(),v.end());
//	
//	for(int i=0;i<v.size();i++)
//	{
//		if(sum+v[i].first<=min1)
//		{
//			sum+=v[i].first;
//			p.push_back(v[i].first);
//		}
//		if(sum+v[i].first>min1)
//			break;
//	}
//	sum+=min1;
//	int k=m-m/min1*min1,ans=m/min1*2;
////	cout<<ans<<'\n';
//	for(auto x:p)
//	{
//		if(k>=x)
//		{
//			k-=x;
//			ans++;
//		}
//	}
//	cout<<ans<<"\n";
//	for(int j=1;j<=n;j++)
//	{
//		for(int i=0;i<=m;i++)
//		{
//			if(i>=a[j][0])
//			{
//				f[i][j][1]=max(f[i][j][1],f[i-a[j][0]][j][0]+1);
//			}
//			if(i>=a[j][1]&&f[i-a[j][1]][j][1]!=0)
//				f[i][j][0]=max(f[i][j][0],f[i-a[j][1]][j][1]+1);
//		}
//	}
// ans=-1e18;
//	for(int i=1;i<=m;i++)
//	{
//		for(int j=1;j<=n;j++)
//		{
//			cout<<i<<" "<<j<<" "<<f[i][j][1]<<" "<<f[i][j][0]<<"\n";
//		}
//	}
//	for(int i=1;i<=n;i++)
//	{
//		ans=max(ans,max(f[m][i][0],f[m][i][1]));
////		cout<<i<<" "<<f[m][i][0]<<" "<<f[m][i][1]<<"\n";
//	}
//	for(int j=1;j<=n;j++)
//	{
//		for(int i=m;i>=0;i--)
//		{
//			
//			if(i>=(f[i][j][1]/2*(a[j][1]+a[j][0])+a[j][0]))
//				f2[i]=max(f2[i],(f2[i-(f[i][j][1]/2*(a[j][1]+a[j][0])+a[j][0])]+f[i][j][1]));
//			if(i>=(f[i][j][0]*(a[j][1]+a[j][0])/2))
//				f2[i]=max(f2[i],f2[i-(f[i][j][0]*(a[j][1]+a[j][0])/2)]+f[i][j][0]);
//		}
//	//	cout<<f2[m]<<"\n";
//	}
//	for(int i=0;i<=m;i++)
//	cout<<f2[i]<<" ";
//	cout<<"\n";
//	cout<<ans<<' '<<f2[m];
//	return 0;
//}
/*
2 10
4 1
3 3 

3 15
1 7
2 3
3 1

100 100
78 78
23 23
11 11
70 70
5 5
29 29
85 85
14 14
25 25
41 41
22 22
3 3
19 19
34 34
29 29
11 11
80 80
32 32
71 71
29 29
44 44
17 17
99 99
13 13
53 53
71 71
5 5
5 5
93 93
27 27
30 30
41 41
9 9
85 85
24 24
72 72
98 98
33 33
36 36
52 52
26 26
69 69
93 93
93 93
100 100
41 41
49 49
26 26
46 46
91 91
35 35
34 34
30 30
77 77
64 64
43 43
36 36
9 9
37 37
52 52
36 36
62 62
21 21
41 41
99 99
7 7
45 45
80 80
84 84
35 35
96 96
16 16
96 96
19 19
63 63
63 63
20 20
24 24
5 5
61 61
76 76
72 72
27 27
4 4
83 83
35 35
12 12
99 99
44 44
93 93
87 87
15 15
88 88
88 88
64 64
80 80
82 82
65 65
76 76
70 70

100 100
13 81
35 60
16 63
20 46
5 12
100 23
63 72
55 92
12 94
28 32
26 6
81 68
68 71
45 45
80 77
27 19
73 62
81 55
49 23
20 90
11 22
88 43
59 26
59 95
6 9
97 80
8 50
2 91
82 15
61 84
68 90
9 71
58 38
98 99
84 23
68 9
40 80
17 73
17 59
34 9
63 83
99 87
53 67
88 55
41 16
95 50
29 73
66 80
21 2
70 89
82 10
77 91
45 15
81 73
18 43
27 7
87 37
96 89
71 63
19 32
30 18
16 5
1 37
57 3
55 58
90 6
15 9
19 63
96 91
7 83
15 30
25 35
71 92
12 81
50 16
25 18
14 66
74 66
76 75
35 10
67 85
38 77
75 81
37 90
44 78
33 65
65 89
72 1
73 49
22 78
30 27
62 25
68 18
68 33
99 96
3 61
45 57
65 80
51 8
16 5

*/
