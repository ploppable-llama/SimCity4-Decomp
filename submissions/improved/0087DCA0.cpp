// NM 0087C870 cGDriver::LoadTextureLevel (GL): orig 433 B
// NM 0087CFC0 cGDriver::TexStageCoord (GL): orig 150 B
// NM 0087DAB0 cGDriver::GetViewport (GL): orig 70 B
// NM 0087DCA0 cGDriver::SwapVertexColors(count,type,indices) (GL): orig 468 B
// The OpenGL driver (GLDriver.h model, names inferred).
#include "GLDriver.h"

namespace nSGLGL
{
extern const GLfloat kEyePlaneS[4];   // 0x00AC34BC
extern const GLfloat kEyePlaneT[4];   // 0x00AC34AC

#pragma code_seg(".text$0087C870")
void cGDriver::LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels)
{
	GLenum glType = kType[type];
	GLenum glFormat = kTexFormat[format];
	GLint texW, texH, internalFormat;
	glGetError();
	glBindTexture(GL_TEXTURE_2D, texture);
	glGetError();
	glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_WIDTH, &texW);
	if (!glGetError() && texW)
	{
		glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_HEIGHT, &texH);
		glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_INTERNAL_FORMAT, &internalFormat);
		if (glFormat >= 0x83F0 && glFormat <= 0x83F3)
		{
			int32_t size = ((width + 3) >> 2) * ((height + 3) >> 2) * (glFormat <= 0x83F1 ? 8 : 16);
			if (x == 0 && y == 0 && (GLint)width == texW && (GLint)height == texH)
				pglCompressedTexImage2DARB(GL_TEXTURE_2D, level, glFormat, width, height, 0, size, pixels);
			else
				pglCompressedTexSubImage2DARB(GL_TEXTURE_2D, level, x, y, width, height, glFormat, size, pixels);
		}
		else
		{
			glPixelStorei(GL_UNPACK_ROW_LENGTH, stride);
			if (x == 0 && y == 0 && (GLint)width == texW && (GLint)height == texH)
				glTexImage2D(GL_TEXTURE_2D, level, internalFormat, width, height, 0, glFormat, glType, pixels);
			else
				glTexSubImage2D(GL_TEXTURE_2D, level, x, y, width, height, glFormat, glType, pixels);
		}
	}
}

#pragma code_seg(".text$0087CFC0")
void cGDriver::TexStageCoord(uint32_t gdTexCoordSource)
{
	stages[currentStage].coordSource = gdTexCoordSource;
	uint32_t g = gdTexCoordSource & ~7u;
	if (g && g == 0x10)
	{
		glEnable(GL_TEXTURE_GEN_S);
		glEnable(GL_TEXTURE_GEN_T);
		glTexGenfv(GL_S, GL_EYE_PLANE, kEyePlaneS);
		glTexGenfv(GL_T, GL_EYE_PLANE, kEyePlaneT);
		glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
		glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
	}
	else
	{
		glDisable(GL_TEXTURE_GEN_S);
		glDisable(GL_TEXTURE_GEN_T);
	}
}

#pragma code_seg(".text$0087DAB0")
void cGDriver::GetViewport(int32_t rect[4])
{
	GLint v[4];
	glGetIntegerv(GL_VIEWPORT, v);
	rect[0] = v[0];
	rect[1] = v[1];
	rect[2] = v[0] + v[2];
	rect[3] = v[1] + v[3];
}

#pragma code_seg(".text$0087DCA0")
void cGDriver::SwapVertexColors(int32_t count, uint32_t gdType, const void *indices)
{
	if (vertexData)
	{
		if (VertexFormatNumElements(vertexFormat, 5))
		{
			uint8_t off = (uint8_t)VertexFormatElementOffset(vertexFormat, 5, 0);
			std::vector<int> v;
			v.resize(count);
			int i;
			switch (gdType)
			{
			case 0:
				for (i = 0; i < count; i++) v[i] = ((const signed char *)indices)[i];
				break;
			case 1:
				for (i = 0; i < count; i++) v[i] = ((const uint8_t *)indices)[i];
				break;
			case 2:
				for (i = 0; i < count; i++) v[i] = ((const short *)indices)[i];
				break;
			case 3:
				for (i = 0; i < count; i++) v[i] = ((const unsigned short *)indices)[i];
				break;
			case 4:
				for (i = 0; i < count; i++) v[i] = ((const int *)indices)[i];
				break;
			case 5:
				for (i = 0; i < count; i++) v[i] = ((const int *)indices)[i];
				break;
			}
			std::sort(v.begin(), v.end());
			std::vector<int>::iterator last = std::unique(v.begin(), v.end());
			for (std::vector<int>::iterator it = v.begin(); it != last; ++it)
			{
				uint32_t *p = (uint32_t *)(vertexData + vertexStride * *it + off);
				uint32_t c = *p;
				*p = ((c >> 16) & 0xFF) | ((c & 0xFF) << 16) | (c & 0xFF00FF00);
			}
		}
	}
}

}  // namespace nSGLGL
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0087DCA0
