#include "piece.h"
#include "board.h"

#include <array>
#include <bit>
#include <cstdint>
#include <iostream>

Board::Board()
{
    this->white_king_ = { Piece_type::KING, Color::WHITE, WHITE_KING_INIT};
    this->white_bishop_ = { Piece_type::BISHOP, Color::WHITE, WHITE_BISHOP_INIT};
    this->white_knight_ = { Piece_type::KNIGHT, Color::WHITE, WHITE_KNIGHT_INIT};
    this->white_rook_ = { Piece_type::ROOK, Color::WHITE, WHITE_ROOK_INIT };
    this->white_queen_ = { Piece_type::QUEEN, Color::WHITE, WHITE_QUEEN_INIT };
    this->white_pawn_ = { Piece_type::PAWN, Color::WHITE, WHITE_PAWN_INIT };

    this->black_king_ = { Piece_type::KING, Color::BLACK, BLACK_KING_INIT};
    this->black_bishop_ = { Piece_type::BISHOP, Color::BLACK, BLACK_BISHOP_INIT};
    this->black_knight_ = { Piece_type::KNIGHT, Color::BLACK, BLACK_KNIGHT_INIT};
    this->black_rook_ = { Piece_type::ROOK, Color::BLACK, BLACK_ROOK_INIT };
    this->black_queen_ = { Piece_type::QUEEN, Color::BLACK, BLACK_QUEEN_INIT };
    this->black_pawn_ = { Piece_type::PAWN, Color::BLACK, BLACK_PAWN_INIT };
}

std::array<Piece, 12> getAllPieces(const Board *board)
{
    std::array<Piece, 12> pieces;
    pieces[0] = board->white_king_;
    pieces[1] = board->white_bishop_;
    pieces[2] = board->white_knight_;
    pieces[3] = board->white_rook_;
    pieces[4] = board->white_queen_;
    pieces[5] = board->white_pawn_;

    pieces[6] = board->black_king_;
    pieces[7] = board->black_bishop_;
    pieces[8] = board->black_knight_;
    pieces[9] = board->black_rook_;
    pieces[10] = board->black_queen_;
    pieces[11] = board->black_pawn_;

    return pieces;
}

void printBoardToConsole(const Board *board)
{
    char board_arr[8][8];

    // cheating by using references.
    for (auto &row : board_arr)
    {
        for (auto &square : row)
        {
            square = '.';
        }
    }

    
    std::array<Piece, 12> pieces = getAllPieces(board); 

    // iterate through all the pieces, and then set the bits accordingly.
    Bitboard bb;
    for (size_t i = 0; i < 12; i++)
    {
	bb = pieces[i].bitboard; // copy 
	// get all set bits of the bitboard.
	int index;

	while (bb)
	{
	    index = std::countr_zero(bb);
	    bb &= bb - 1;

	    board_arr[index / 8][index % 8] = getCharOfPiece(&pieces[i]);
	}
    }

    for (int i = 7; i >= 0; i--)
    {
        std::cout << i + 1 << "  ";

        for (int j = 0; j < 8; j++)
        {
            std::cout << board_arr[i][j] << ' ';
        }

        std::cout << '\n';
    }

    std::cout << "\n   A B C D E F G H\n";
}

