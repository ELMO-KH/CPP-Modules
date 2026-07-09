#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN& other) {
    *this = other;
}

RPN& RPN::operator=(const RPN& other) {
    if (this != &other) {
        this->_stack = other._stack;
    }
    return *this;
}

RPN::~RPN() {}

void RPN::calculate(const std::string& expression) {
    std::istringstream iss(expression);
    std::stack<int> operands;
    std::string token;

    while (iss >> token) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            if (operands.size() < 2) {
                throw std::runtime_error("Error");
            }
            int b = operands.top();
            operands.pop();
            int a = operands.top();
            operands.pop();

            if (token == "+") operands.push(a + b);
            else if (token == "-") operands.push(a - b);
            else if (token == "*") operands.push(a * b);
            else if (token == "/") {
                if (b == 0) throw std::runtime_error("Error");
                operands.push(a / b);
            }
        } else {
            if (token.length() != 1 || !std::isdigit(static_cast<unsigned char>(token[0]))) {
                throw std::runtime_error("Error");
            }
            int value;
            std::stringstream ss(token);
            ss >> value;
            operands.push(value);
        }
    }

    if (operands.size() != 1) {
        throw std::runtime_error("Error");
    }

    this->_stack = operands;
    std::cout << this->_stack.top() << std::endl;
}
