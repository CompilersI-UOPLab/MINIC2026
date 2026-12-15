#include "tree.hpp"

// Ο μοναδικός ορισμός του κοινού μετρητή βρίσκεται στο αρχείο υλοποίησης.
int SyntaxNode::m_SerialCounter = 0;

SyntaxNode::SyntaxNode(Composite* parent, NodeType nodeType) :
	m_NodeType(nodeType),
	m_SerialNumber(++m_SerialCounter),
	m_Parent(parent) {}

Composite::Composite(Composite* parent, NodeType nodeType) :
	SyntaxNode(parent, nodeType) {}

void Composite::append(SyntaxNode* child)
{
	m_Children.push_back(unique_ptr<SyntaxNode>(child));
}

SyntaxNode* Composite::child(int index) const
{
	return m_Children[index].get();
}

Leaf::Leaf(string lexeme, Composite* parent, NodeType nodetype) :
	SyntaxNode(parent, nodetype),
	m_lexeme(lexeme) {}
