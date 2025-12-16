#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[100100],qz[100100],cd[100100],d[1001];
deque<int>qq;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;qz[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];qz[i]=qz[i-1]+a[i];cd[i]=-pow(2,62);
	}
//	for(int le=1;le<=n;le++){
//		for(int i=1;i+le-1<=n;i++){
//			cd[le]=max(cd[le],()(qz[i+le-1]+pow(2,63)-qz[i-1]+pow(2,63)));
//		}
//	}
	for(int k=1,L,R;k<=q;k++){
		cin>>L>>R;unsigned long long ss=0;
		for(int l=L;l<=R;l++)
			for(int i=1;i+l-1<=n;i++){
				cd[i]=qz[i+l-1]-qz[i-1];
			}
			for(int i=1;i<=n;i++){
				int kk=max(1,i-l+1),w=i;
				while(!qq.empty()&&cd[q.back()]<cd[i])q.pop_back();
				q.push_back(i);
				while(!qq.empty()&&i-q.front()+1>l)q.pop_front();
				if(qq.size()==l)d[i]=d[i-l]=q.front();
			}
		}
		for(int j=1;j<=n;j++){
			ss^=d[j];
		}cout<<ss<<"\n";
	}
	return 0;
}


