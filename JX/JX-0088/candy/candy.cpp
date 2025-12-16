#include<cstdio>
#include<iostream>
#include<algorithm>

using namespace std;

int n;
long long m;
struct node{
  int x;
  int y;
  int value;
};
node arr[100001];
bool A=true;
bool B=true;
long long answer=0;
long long minvalue=1e11;
int posvalue=-1;

bool cmp(node one,node two){
  return one.x<two.x;
}

int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  scanf("%d",&n);
  scanf("%lld",&m);
  for(int i=1;i<=n;i++){
    scanf("%d%d",&arr[i].x,&arr[i].y);
    arr[i].value=arr[i].x+arr[i].y;
    if(arr[i].value<minvalue){
      minvalue=arr[i].value;
      posvalue=i;
    }
    if(arr[i].x!=arr[i].y)A=false;
    if(arr[i].x<arr[i].y)B=false;
  }
  if(A==true){
    int minn=1e9;
    for(int i=1;i<=n;i++){
      minn=min(minn,arr[i].x);
    }
    answer=m/minn;
    printf("%lld\n",answer);
    return 0;
  }
  if(B==true){
    sort(arr+1,arr+n+1,cmp);
    int k;
    for(k=1;k<=n;k++){
      if(arr[k].x*2>=minvalue)break;
      if(m>arr[k].x){
        m-=arr[k].x;
        answer++;
      }
    }
    if(m>arr[posvalue].y && posvalue<k){
      m-=arr[posvalue].y;
      answer++;
    }
    answer+=(m/minvalue)*2;
    m%=minvalue;
    for(;k<=n;k++){
      if(m>arr[k].x){
        m-=arr[k].x;
        answer++;
      }
      else break;
    }
    printf("%lld\n",answer);
    return 0;
  }
  else if(n==1){
    answer++;
    while(m>0){
      if(m>arr[1].x){
        answer++;
        m-=arr[1].x;
      }
      else break;
      if(m>arr[1].y){
        answer++;
        m-=arr[1].y;
      }
      else break;
    }
    printf("%lld\n",answer);
    return 0;
  }
  else{
    sort(arr+1,arr+n+1,cmp);
    int k;
    for(k=1;k<=n;k++){
      if(arr[k].x*2>=minvalue)break;
      if(m>arr[k].x){
        m-=arr[k].x;
	if(k!=posvalue)arr[k].x=arr[k].y;
        answer++;
      }
    }
    if(m>arr[posvalue].y && posvalue<k){
      m-=arr[posvalue].y;
      answer++;
    }
    answer+=(m/minvalue)*2;
    m%=minvalue;
    sort(arr+1,arr+n+1,cmp);
    if(m>arr[posvalue].x){
      m-=arr[posvalue].x;
      answer++;
    }
    for(;k<=n;k++){
      if(m>arr[k].x){
        m-=arr[k].x;
        answer++;
      }
      else break;
    }
    printf("%lld\n",answer+1);
  } 
  return 0;
}
