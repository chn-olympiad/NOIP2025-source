#include <bits/stdc++.h>
//GOD bless Azertia et his code
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long cash;
	int candy;
	vector<pair<int,int> > candies;
	cin>>candy>>cash;
	candies.reserve(candy);
	for(int i=0;i<candy;i++){
		int a,b;
		cin>>a>>b;
		candies.push_back({a,b});
	}
	vector<int> paits[2];
	paits[0].resize(cash+1);paits[1].resize(cash+1);
	for(int i=0;i<candy;i++){
		for(long long cas=0;cas<=cash;cas++){
			if(cas>=candies[i].first){
				paits[1][cas]=max(paits[0][cas-candies[i].first]+1,paits[1][cas]);
			}
			if(cas>=candies[i].second){
				paits[0][cas]=max(paits[1][cas-candies[i].second]+1,paits[0][cas]);
			}
		}
		for(long long cas=0;cas<=cash;cas++){
			paits[0][cas]=max(paits[1][cas],paits[0][cas]);
			paits[1][cas]=0;
		}
	}
	cout<<max(paits[0][cash],paits[1][cash])<<endl;
}
