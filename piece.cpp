#include "piece.h"

#include <cctype>

char getCharOfPiece(const Piece *piece)
{
    char piece_rep;

    switch (piece->piece_type)
    {
    case Piece_type::KING:
        piece_rep = 'K';
        break;
    case Piece_type::QUEEN:
        piece_rep = 'Q';
        break;
    case Piece_type::ROOK:
        piece_rep = 'R';
        break;
    case Piece_type::BISHOP:
        piece_rep = 'B';
        break;
    case Piece_type::KNIGHT:
        piece_rep = 'N';
        break;
    case Piece_type::PAWN:
        piece_rep = 'P';
        break;
    default:
        return '.';
    }

    piece_rep += (piece->color == Color::BLACK ? 32 : 0);

    return piece_rep;
}
