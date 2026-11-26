bool XO(const std::string& str)
{
  
  int xs {0};
  int os {0};
  std::cout << "Param:"<< str << std::endl;

  

  for(char c : str) {
    std::cout << c << std::endl;
    if( c == 'o' || c == 'O' )
        os++;
    else if( c == 'x' || c == 'X' )
        xs++;
     
  }
  
  std::cout << "Xs:"<< xs << ", Os:"<< os << std::endl;

  
  return xs == os;
}

//improved

#include <algorithm>

int xCount = std::count(str.begin(), str.end(), 'x') 