#include<bits/stdc++.h>
using namespace std;

struct candy{
	int first;
	int second;
	long long third;
};

bool cmp(candy A , candy B){
	return A.first < B.first;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	long long cnt=0,cnt3,tmp=0,k=0,q=0;
	cin >> n >> m;
	candy nums[n];
	for (int i = 0;i<n;i++){
		cin >> nums[i].first >> nums[i].second;
		nums[i].third = nums[i].first + nums[i].second;
		if(i==0){
			tmp = nums[i].third;
			k = nums[i].second;
			q = nums[i].first;
		}
		else if((nums[i].third < tmp) || (nums[i].third == tmp && nums[i].second < k)){
			k = nums[i].second;
			tmp = nums[i].third;
			q = nums[i].first;
		}
	}
	sort(nums,nums+n,cmp);
	int i = 0;
	while(m>0){
		if(nums[i].first<q && m >nums[i].first){
			cnt++;
			m-=nums[i].first;
		}
		else if(nums[i].first<k && m >nums[i].first){
			cnt++;
			m-=nums[i].first;
		}
		else break;
		i++;				
	}
	cnt += m/tmp*2;
	m%= tmp;
	cnt3 = cnt;
	i++;
	while(i--){
		m += nums[i].first;
		cnt3--;
		if(m>tmp){
			cnt3+=2;
			m-=tmp;
		}
		cnt = max(cnt3,cnt);
	}
	cout << cnt;
	return 0;	
}
