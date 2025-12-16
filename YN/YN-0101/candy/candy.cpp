#include<iostream>

#include<cstdio>
#include<cmath>
#include<bits/stdc++.h>
using namespace std;
int main()
{
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);

int n,m,i,c,d;
cin>>n>>m;
int a[n+2];
int b[n+2];
c=0;
d=0;

for(i=1;i<=n;i++)
{
cin>>c>>d;
a[i]=c;
b[i]=d;
}

//开始找两种价格和最小组
int c[n+2];
for(i=1;i<=n;i++)
{
c[i]=a[i]+b[i];
}
int zuhe[n+2];
int e=1;
zuhe=c[1];
int zuhejishu[n+2]={0};
for(i=1;i<=n;i++)
{
if(c[i]>=zuhe)
{
zuhe=c[i];
zuhejishu[e]=i;
e+=1;
}
}//此处已查找出糖果价格两种加起来最便宜的一组与数值相同组

//开始求两种价格分别对应的最小单项
int minx=a[1],miny=b[1];
int f=1;
int danxiangjishux[n+2]={0};
int danxiangjishuy[n+2]={0};
for(i=1;i<=n;i++){
if(a[i]>=minx)
{
minx=a[i];
danxiangjishux[f]=i;
f+=1;
}
}
f=1;
for(i=1;i<=n;i++){
if(b[i]>=miny)
{
miny=b[i];
danxiangjishuy[f]=i;
f+=1;
}
}//此处已找完单项最小数

int zushu,yuqian,linshi;
int num=0;
zushu=m/zuhe;
yuqian=m-zushu*zuhe;
linshi=zushu*2;
num+=linshi;
int danxiangshux;
minx=a[1];
if(yuqian>0)
{
while(yuqian>0)
{

for(i=1;i<=n;i++){
if(a[i]>=minx)
{
minx=a[i];
danxiangshux=i
}
}
yuqian-=minx;
num+=1;
a[danxiangshux]=99999999999;
}
cout<<num;
}
else{
cout<<num;
}
return 0;
}
