#include <algorithm>
#include <cmath>
#include <iostream>
#include <map>
#include <memory>
#include <string>
#include <vector>

using namespace std;

// Basic hello world class
class HelloWorld
{
public:
    HelloWorld() {}

    void sayHello() const { cout << "Hello, World!" << endl; }

    void sayHelloTo(const string &name) const
    {
        cout << "Hello, " << name << "!" << endl;
    }
};

// Function with multiple parameters and return types
int addNumbers(int a, int b, int c, int d) { return a + b + c + d; }

double calculateAverage(const vector<int> &numbers)
{
    if (numbers.empty())
        return 0.0;

    double sum = 0.0;
    for (int num : numbers)
    {
        sum += num;
    }
    return sum / numbers.size();
}

// Poorly formatted function (should be fixed by formatter)
int poorlyFormattedFunction(int x)
{
    if (x > 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Long function name to test line wrapping
int veryLongFunctionNameThatShouldTriggerLineWrappingInCPlusPlus(
    int parameterOne, int parameterTwo, int parameterThree, int parameterFour,
    int parameterFive)
{
    return parameterOne + parameterTwo + parameterThree + parameterFour +
           parameterFive;
}

// Class with inheritance
class Animal
{
public:
    Animal(const string &name) : name_(name) {}
    virtual ~Animal() {}

    virtual void makeSound() const { cout << "Some animal sound" << endl; }

    string getName() const { return name_; }

protected:
    string name_;
};

class Dog : public Animal
{
public:
    Dog(const string &name) : Animal(name) {}

    void makeSound() const override { cout << name_ << " says: Woof!" << endl; }
};

class Cat : public Animal
{
public:
    Cat(const string &name) : Animal(name) {}

    void makeSound() const override { cout << name_ << " says: Meow!" << endl; }
};

// Template function
template <typename T> T maxValue(T a, T b) { return (a > b) ? a : b; }

// Template class
template <typename T> class Container
{
public:
    void add(const T &item) { items_.push_back(item); }

    void print() const
    {
        for (const auto &item : items_)
        {
            cout << item << " ";
        }
        cout << endl;
    }

    size_t size() const { return items_.size(); }

private:
    vector<T> items_;
};

// STL container usage
void testSTLContainers()
{
    vector<int> vec = {1, 2, 3, 4, 5};
    map<string, int> wordCount = {{"hello", 5}, {"world", 3}};

    cout << "Vector contents:";
    for (auto it = vec.begin(); it != vec.end(); ++it)
    {
        cout << " " << *it;
    }
    cout << endl;

    cout << "Map contents:" << endl;
    for (const auto &pair : wordCount)
    {
        cout << "  " << pair.first << ": " << pair.second << endl;
    }
}

// Lambda functions
void testLambdas()
{
    auto square = [](int x) { return x * x; };
    auto greet = [](const string &name) { return "Hello, " + name + "!"; };

    cout << "Square of 5: " << square(5) << endl;
    cout << greet("Lambda") << endl;
}

// Smart pointers
void testSmartPointers()
{
    unique_ptr<int> uniquePtr = make_unique<int>(42);
    shared_ptr<int> sharedPtr = make_shared<int>(100);

    cout << "Unique ptr value: " << *uniquePtr << endl;
    cout << "Shared ptr value: " << *sharedPtr << endl;
    cout << "Shared ptr count: " << sharedPtr.use_count() << endl;
}

// Exception handling
void testExceptions()
{
    try
    {
        vector<int> emptyVec;
        int value = emptyVec.at(0); // This should throw
    }
    catch (const exception &e)
    {
        cout << "Exception caught: " << e.what() << endl;
    }
}

// Main function
int main(int argc, char **argv)
{
    HelloWorld hello;
    hello.sayHello();
    hello.sayHelloTo("C++");

    // Test various functions
    cout << "Sum: " << addNumbers(1, 2, 3, 4) << endl;

    vector<int> numbers = {1, 2, 3, 4, 5};
    cout << "Average: " << calculateAverage(numbers) << endl;

    cout << "Max value: " << maxValue(5, 9) << endl;

    // Test polymorphism
    vector<unique_ptr<Animal>> animals;
    animals.push_back(make_unique<Dog>("Buddy"));
    animals.push_back(make_unique<Cat>("Whiskers"));

    for (const auto &animal : animals)
    {
        animal->makeSound();
    }

    // Test STL containers
    testSTLContainers();

    // Test lambdas
    testLambdas();

    // Test smart pointers
    testSmartPointers();

    // Test exceptions
    testExceptions();

    // Test template class
    Container<string> stringContainer;
    stringContainer.add("Hello");
    stringContainer.add("World");
    stringContainer.add("Template");

    cout << "Container contents:";
    stringContainer.print();
    cout << "Container size: " << stringContainer.size() << endl;

    return 0;
}