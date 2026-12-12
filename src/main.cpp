#include <iostream>
#include <vector>
#include <string>
#include <utility>
using Runs=std::vector<std::pair<char,size_t>>;
Runs encode(const std::string& s){Runs r;for(char c:s){if(!r.empty()&&r.back().first==c)++r.back().second;else r.push_back({c,1});}return r;}
std::string decode(const Runs& r){std::string s;for(auto [c,n]:r)s.append(n,c);return s;}
int main(int argc,char**argv){if(argc>1){for(auto s:{"","000111xxzz","010101"})if(decode(encode(s))!=s)return 1;return 0;}std::string s;std::getline(std::cin,s);for(auto [c,n]:encode(s))std::cout<<c<<":"<<n<<" ";std::cout<<"\n";}