#pragma once
#include <memory>
#include <string>
#include <vector>
using namespace std;

#ifndef NODETYPE 
enum NodeType { NT_UNKNOWN, NT_NUMBER, NT_ADD, NT_SUB, NT_MUL, NT_DIV };
#endif
class Composite;
class SyntaxNode {
protected:
	NodeType m_NodeType;
	int m_SerialNumber;
	static int m_SerialCounter;
	string m_GVLabel;
	Composite* m_Parent;
public:
	SyntaxNode(Composite* parent,
		NodeType nodeType = NT_UNKNOWN);
	string GVLabel() const { return m_GVLabel; }
	NodeType Type() const { return m_NodeType; }
	int Serial() const { return m_SerialNumber; }
	Composite* Parent() const { return m_Parent; }
	virtual bool isLeaf() = 0;
};

class Composite : public SyntaxNode {
private:
	vector<unique_ptr<SyntaxNode>> m_Children;
public:
	Composite(Composite* parent,
		NodeType nodeType = NT_UNKNOWN);

	void append(SyntaxNode* child);
	SyntaxNode* child(int index) const;
	int ChildNumber() const { return m_Children.size(); }
	bool isLeaf() override { return false; }
};

class Leaf : public SyntaxNode {
private:
	string m_lexeme;
public:
	Leaf(string lexeme,
		Composite* parent, NodeType nodetype);

	string Lexeme() const { return m_lexeme; }

};