#include <cstdlib>
#include <iostream>
#include <cstddef>
#include <catch2/catch_test_macros.hpp>

namespace gtl
{

// All of these data structures should take different allocators
// Out of scope but 
class allocator{

};

template<class T>
class vector{

public:


vector(std::initializer_list<T> list)
{
  //m_data = malloc(sizeof(T) *  list.size());

  for (auto element: list)
  {
    // add each initializer list element to the vector
  }
}
vector()
{
  resize(0);

  // Not sure what else in here
}
vector(size_t size)
{ 
  resize(size);
  
  m_data = new T;
}
vector (const vector& other) { /* copy constructor */ };
vector (const vector&& other) { /* move constructor */};
vector operator=(const vector& other) { /* copy assignment operator */ }
vector operator=(const vector&& other) { /* move assignment operator */ }

~vector() { delete m_data; }

size_t size()
{
  return m_size;
}

size_t capacity()
{
  return m_capacity;
}

bool is_empty()
{
  return (m_size <= 0) ? true : false; 
}

bool is_full()
{
  return (m_size >= m_capacity) ? true : false;
}

void resize(size_t new_size)
{
  m_size = new_size;
}

T* data()
{
  return m_data;
}

T& operator[](std::size_t index)
{
return m_data[index];
}

private:
  T* m_data; // Pointer to the raw memory data.
  size_t m_size; // Elements in the container currently.
  size_t m_capacity;
};

// Unordered Map
template<class T>
class hash_map{

public:

private:

};

// Ordered Map
template<class T>
class tree_map{

public:

private:

};

}

// Test Default Constructor
TEST_CASE("Vector Default Constructor"){
  gtl::vector<int> test_vector;
  REQUIRE(test_vector.is_empty() == 0);
}

// Initializer List Test
TEST_CASE("Vector Initializer List")
{
  gtl::vector<int> test_vector{1, 2, 3, 4, 5};

}

int main() {
 


  

  // Timing against EASTL

  // Tests for hash map

  // Timing against EASTL

  std::cout << "Hello, CMake!" << std::endl;

  int resume;
  std::cin >> resume;
  
  return 0;
}