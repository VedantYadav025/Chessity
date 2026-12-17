#include "piece.h"

char getCharOfPiece(const Piece *piece)
{
    char piece_rep;
    switch(piece->piece_type)
    {
    case Piece_type::KING:
	piece_rep = 'K';
    case Piece_type::QUEEN:
	piece_rep = 'Q';
    case Piece_type::ROOK:
	piece_rep = 'R';
    case Piece_type::BISHOP:
	piece_rep = 'B';
    case Piece_type::KNIGHT:
	piece_rep = 'N';
    case Piece_type::PAWN:
	piece_rep = 'P';
    default:
	piece_rep = '.';
    }
    piece_rep += (piece->color == Color::WHITE ? 32 : 0);

    return piece_rep;
}
